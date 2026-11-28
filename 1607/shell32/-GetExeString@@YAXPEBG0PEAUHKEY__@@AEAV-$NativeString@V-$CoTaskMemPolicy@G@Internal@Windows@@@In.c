/*
 * XREFs of ?GetExeString@@YAXPEBG0PEAUHKEY__@@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x1800A6948
 * Callers:
 *     ?HashAssociationForVersion@@YAJPEAUHKEY__@@PEBG11AEBU_SYSTEMTIME@@KPEAPEAG@Z @ 0x1800A6758 (-HashAssociationForVersion@@YAJPEAUHKEY__@@PEBG11AEBU_SYSTEMTIME@@KPEAPEAG@Z.c)
 *     ?HashAssociationWin10@@YAJPEAUHKEY__@@PEBG11PEAPEAG@Z @ 0x1802EFB94 (-HashAssociationWin10@@YAJPEAUHKEY__@@PEBG11PEAPEAG@Z.c)
 * Callees:
 *     ?_GetExeFromQuerySource@@YAJPEAUIQuerySource@@PEAPEAG@Z @ 0x18007E210 (-_GetExeFromQuerySource@@YAJPEAUIQuerySource@@PEAPEAG@Z.c)
 *     ?IsBrowserExtension@@YA_NPEBG@Z @ 0x1800A6A2C (-IsBrowserExtension@@YA_NPEBG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180105354 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

char __fastcall GetExeString(const WCHAR *a1, __int64 a2, __int64 a3, __int64 a4)
{
  int ExeFromQuerySource; // eax
  struct IQuerySource *v7; // rcx
  unsigned __int16 **v8; // rdx
  struct IQuerySource *v10[2]; // [rsp+30h] [rbp-28h] BYREF
  struct IQuerySource *v11; // [rsp+40h] [rbp-18h]

  LOBYTE(ExeFromQuerySource) = IsBrowserExtension(a1);
  if ( !(_BYTE)ExeFromQuerySource )
    return ExeFromQuerySource;
  v11 = 0LL;
  *(_OWORD *)v10 = 0LL;
  ExeFromQuerySource = QuerySourceCreateFromKey(
                         0xFFFFFFFF80000000uLL,
                         a2,
                         0LL,
                         &GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac,
                         v10);
  if ( ExeFromQuerySource >= 0 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(a4);
    v7 = v10[0];
    *(_QWORD *)(a4 + 8) = -1LL;
    v8 = (unsigned __int16 **)a4;
    *(_QWORD *)(a4 + 16) = -1LL;
    *(_QWORD *)a4 = 0LL;
    if ( !v7 )
    {
      ExeFromQuerySource = _GetExeFromQuerySource(v10[1], (unsigned __int16 **)a4);
      if ( ExeFromQuerySource != -2147024894 )
        goto LABEL_5;
      v7 = v11;
      v8 = (unsigned __int16 **)a4;
    }
    LOBYTE(ExeFromQuerySource) = _GetExeFromQuerySource(v7, v8);
  }
LABEL_5:
  if ( v10[0] )
    LOBYTE(ExeFromQuerySource) = (*(__int64 (__fastcall **)(struct IQuerySource *))(*(_QWORD *)v10[0] + 16LL))(v10[0]);
  if ( v10[1] )
    LOBYTE(ExeFromQuerySource) = (*(__int64 (__fastcall **)(struct IQuerySource *))(*(_QWORD *)v10[1] + 16LL))(v10[1]);
  if ( v11 )
    LOBYTE(ExeFromQuerySource) = (*(__int64 (__fastcall **)(struct IQuerySource *))(*(_QWORD *)v11 + 16LL))(v11);
  return ExeFromQuerySource;
}
