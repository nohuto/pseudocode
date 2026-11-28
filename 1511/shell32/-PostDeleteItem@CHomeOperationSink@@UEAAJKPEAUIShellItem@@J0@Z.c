/*
 * XREFs of ?PostDeleteItem@CHomeOperationSink@@UEAAJKPEAUIShellItem@@J0@Z @ 0x180022990
 * Callers:
 *     <none>
 * Callees:
 *     ?ShouldProceed@CHomeOperationSink@@AEAA_NJ@Z @ 0x180022960 (-ShouldProceed@CHomeOperationSink@@AEAA_NJ@Z.c)
 *     ?IsPathUnderRecycleBin@@YAJPEAUIRecycleBinManager@@PEBGPEAH@Z @ 0x180023640 (-IsPathUnderRecycleBin@@YAJPEAUIRecycleBinManager@@PEBGPEAH@Z.c)
 *     ?GetFileSystemOrPlaceholderPath@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x180023F78 (-GetFileSystemOrPlaceholderPath@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800E207C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18028DF8C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CHomeOperationSink::PostDeleteItem(
        CHomeOperationSink *this,
        __int64 a2,
        struct IShellItem *a3,
        int a4)
{
  int v6; // eax
  int v7; // eax
  int v9; // [rsp+20h] [rbp-30h] BYREF
  unsigned __int16 *v10; // [rsp+28h] [rbp-28h] BYREF
  __int64 v11; // [rsp+30h] [rbp-20h]
  __int64 v12; // [rsp+38h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]

  if ( CHomeOperationSink::ShouldProceed(this, a4) )
  {
    v9 = 0;
    v10 = 0LL;
    v11 = 0LL;
    v12 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v10);
    v11 = -1LL;
    v12 = -1LL;
    if ( (int)GetFileSystemOrPlaceholderPath(a3, &v10) < 0 )
      goto LABEL_6;
    v6 = IsPathUnderRecycleBin(0LL, v10, &v9);
    if ( v6 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x100,
        (unsigned int)"shell\\shell32\\homeoperationsink.cpp",
        (const char *)(unsigned int)v6,
        v9);
    if ( !v9 )
    {
LABEL_6:
      v7 = (*(__int64 (__fastcall **)(_QWORD, struct IShellItem *))(**((_QWORD **)this + 13) + 40LL))(
             *((_QWORD *)this + 13),
             a3);
      if ( v7 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x106,
          (unsigned int)"shell\\shell32\\homeoperationsink.cpp",
          (const char *)(unsigned int)v7,
          v9);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v10);
  }
  return 0LL;
}
