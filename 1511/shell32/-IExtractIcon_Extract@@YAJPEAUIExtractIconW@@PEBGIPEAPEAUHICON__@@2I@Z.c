/*
 * XREFs of ?IExtractIcon_Extract@@YAJPEAUIExtractIconW@@PEBGIPEAPEAUHICON__@@2I@Z @ 0x180012FB4
 * Callers:
 *     ?ExtractIconFromPidl@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@IPEAPEAUHICON__@@HH@Z @ 0x180012E5C (-ExtractIconFromPidl@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@IPEAPEAUHICON__@@HH@Z.c)
 *     ?_GetILIndexGivenPXIcon@@YAJPEAUPXICONPARAMS@@PEAH@Z @ 0x1800B5ED8 (-_GetILIndexGivenPXIcon@@YAJPEAUPXICONPARAMS@@PEAH@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall IExtractIcon_Extract(
        struct IExtractIconW *a1,
        const unsigned __int16 *a2,
        unsigned int a3,
        HICON *a4,
        HICON *a5,
        unsigned int a6)
{
  HICON *v7; // rsi
  int v8; // edi
  unsigned int v9; // ebx
  HICON hIcon[5]; // [rsp+30h] [rbp-28h] BYREF

  hIcon[0] = 0LL;
  v7 = a5;
  if ( a5 )
  {
    v8 = a6;
  }
  else
  {
    v7 = hIcon;
    v8 = (unsigned __int16)a6 | 0x100000;
  }
  v9 = ((__int64 (__fastcall *)(struct IExtractIconW *, const unsigned __int16 *, _QWORD, HICON *, HICON *, int))a1->lpVtbl[2].GetIconLocation)(
         a1,
         a2,
         a3,
         a4,
         v7,
         v8);
  if ( !v9 && v7 == hIcon )
  {
    DestroyIcon(hIcon[0]);
    if ( a4 )
    {
      if ( !*a4 )
        return (unsigned int)-2147467259;
    }
  }
  return v9;
}
