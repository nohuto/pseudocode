/*
 * XREFs of ?GetClipboardData@CMVPToken@@UEAAJKPEAPEAUIDataObject@@@Z @ 0x180398F60
 * Callers:
 *     <none>
 * Callees:
 *     ?AppendItem@?$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z @ 0x1800B3610 (-AppendItem@-$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?CMVPTokenData_CreateInstance@@YAJPEAV?$CDSA@UMVPTOKENDATA@@@@AEBU_GUID@@PEAPEAX@Z @ 0x1803988D0 (-CMVPTokenData_CreateInstance@@YAJPEAV-$CDSA@UMVPTOKENDATA@@@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?CopyFrom@MVPTOKENDATA@@QEAAJPEBU1@@Z @ 0x180398B90 (-CopyFrom@MVPTOKENDATA@@QEAAJPEBU1@@Z.c)
 *     ?Create@?$CDSA_Base@UMVPTOKENDATA@@@@QEAAHH@Z @ 0x180398C40 (-Create@-$CDSA_Base@UMVPTOKENDATA@@@@QEAAHH@Z.c)
 *     ?Destroy@MVPTOKENDATA@@QEAAXXZ @ 0x180398C88 (-Destroy@MVPTOKENDATA@@QEAAXXZ.c)
 *     ?DestroyCallback@?$CDSA_Base@UMVPTOKENDATA@@@@QEAAXP6AHPEAUMVPTOKENDATA@@PEAX@Z1@Z @ 0x180398CBC (-DestroyCallback@-$CDSA_Base@UMVPTOKENDATA@@@@QEAAXP6AHPEAUMVPTOKENDATA@@PEAX@Z1@Z.c)
 */

__int64 __fastcall CMVPToken::GetClipboardData(CMVPToken *this, __int64 a2, struct IDataObject **a3)
{
  int appended; // ebx
  __int64 v6; // rdx
  struct _DSA *v8; // [rsp+20h] [rbp-38h] BYREF
  LPVOID v9[4]; // [rsp+28h] [rbp-30h] BYREF

  *a3 = 0LL;
  v8 = 0LL;
  appended = -2147024882;
  if ( CDSA_Base<MVPTOKENDATA>::Create(&v8, 1) )
  {
    appended = MVPTOKENDATA::CopyFrom((MVPTOKENDATA *)v9, (CMVPToken *)((char *)this + 24));
    if ( appended >= 0 )
    {
      appended = CDSA_Base<GROUP_ITEM_ENTRY>::AppendItem(&v8, v9);
      if ( appended < 0 )
      {
        MVPTOKENDATA::Destroy(v9);
      }
      else
      {
        appended = CMVPTokenData_CreateInstance((__int64 *)&v8, v6, (void **)a3);
        if ( appended < 0 )
          CDSA_Base<MVPTOKENDATA>::DestroyCallback(&v8);
      }
    }
  }
  return (unsigned int)appended;
}
