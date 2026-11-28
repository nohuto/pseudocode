/*
 * XREFs of ?GetReconcilerClsid@@YAJPEAPEAUIShellItem@@_KPEAU_GUID@@@Z @ 0x180517F50
 * Callers:
 *     ?OnResolve@CConflictResolutionDlg@@MEAA_JXZ @ 0x180414F70 (-OnResolve@CConflictResolutionDlg@@MEAA_JXZ.c)
 *     ?_InitResolveWith@CConflictResolutionDlg@@AEAAJXZ @ 0x18041650C (-_InitResolveWith@CConflictResolutionDlg@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memcmp_0 @ 0x1801752FA (memcmp_0.c)
 *     ?_GetReconcilerCLSIDForItem@@YAJPEAUIShellItem@@PEAU_GUID@@@Z @ 0x180518558 (-_GetReconcilerCLSIDForItem@@YAJPEAUIShellItem@@PEAU_GUID@@@Z.c)
 */

signed int __fastcall GetReconcilerClsid(struct IShellItem **a1, unsigned __int64 a2, struct _GUID *a3)
{
  signed int result; // eax
  GUID v7; // xmm6
  unsigned __int64 v8; // rbx
  GUID Buf2; // [rsp+20h] [rbp-58h] BYREF
  GUID Buf1; // [rsp+30h] [rbp-48h] BYREF

  result = -2147024809;
  *a3 = GUID_NULL;
  if ( a2 )
  {
    v7 = GUID_NULL;
    result = 0;
    v8 = 0LL;
    Buf1 = GUID_NULL;
    do
    {
      if ( v8 >= a2 )
        break;
      result = _GetReconcilerCLSIDForItem(a1[v8], &Buf2);
      if ( result >= 0 )
      {
        if ( v8 )
        {
          result = memcmp_0(&Buf1, &Buf2, 0x10uLL) != 0 ? 0x80004002 : 0;
        }
        else
        {
          v7 = Buf2;
          Buf1 = Buf2;
        }
      }
      ++v8;
    }
    while ( !result );
    if ( !result )
      *a3 = v7;
  }
  return result;
}
