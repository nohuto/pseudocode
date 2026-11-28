/*
 * XREFs of ?GetClipboardData@CMVPRichEditOleCallback@@UEAAJPEAU_charrange@@KPEAPEAUIDataObject@@@Z @ 0x18035BF40
 * Callers:
 *     <none>
 * Callees:
 *     ?CMVPTokenData_CreateInstance@@YAJPEAV?$CDSA@UMVPTOKENDATA@@@@AEBU_GUID@@PEAPEAX@Z @ 0x18035B814 (-CMVPTokenData_CreateInstance@@YAJPEAV-$CDSA@UMVPTOKENDATA@@@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?Create@?$CDSA_Base@UMVPTOKENDATA@@@@QEAAHH@Z @ 0x18035BC6C (-Create@-$CDSA_Base@UMVPTOKENDATA@@@@QEAAHH@Z.c)
 *     ?DestroyCallback@?$CDSA_Base@UMVPTOKENDATA@@@@QEAAXP6AHPEAUMVPTOKENDATA@@PEAX@Z1@Z @ 0x18035BD84 (-DestroyCallback@-$CDSA_Base@UMVPTOKENDATA@@@@QEAAXP6AHPEAUMVPTOKENDATA@@PEAX@Z1@Z.c)
 *     ?_FillDSAFromSelection@CMVPEditControl@@AEAAJPEBU_charrange@@PEAV?$CDSA@UMVPTOKENDATA@@@@@Z @ 0x18035E93C (-_FillDSAFromSelection@CMVPEditControl@@AEAAJPEBU_charrange@@PEAV-$CDSA@UMVPTOKENDATA@@@@@Z.c)
 */

__int64 __fastcall CMVPRichEditOleCallback::GetClipboardData(
        CMVPRichEditOleCallback *this,
        struct _charrange *a2,
        __int64 a3,
        struct IDataObject **a4)
{
  int Instance; // ebx
  __int64 v9; // rdx
  struct _DSA *v10; // [rsp+30h] [rbp+8h] BYREF

  *a4 = 0LL;
  if ( (SendMessageW(*(HWND *)(*((_QWORD *)this + 1) + 352LL), 0x442u, 0LL, 0LL) & 2) == 0 )
    return 2147500033LL;
  v10 = 0LL;
  Instance = -2147024882;
  if ( CDSA_Base<MVPTOKENDATA>::Create(&v10, 5) )
  {
    Instance = CMVPEditControl::_FillDSAFromSelection(*((_QWORD *)this + 1), a2, &v10);
    if ( Instance < 0 || (Instance = CMVPTokenData_CreateInstance((__int64 *)&v10, v9, (void **)a4), Instance < 0) )
      CDSA_Base<MVPTOKENDATA>::DestroyCallback(&v10);
  }
  return (unsigned int)Instance;
}
