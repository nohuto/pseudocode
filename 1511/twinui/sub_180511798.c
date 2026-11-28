/*
 * XREFs of sub_180511798 @ 0x180511798
 * Callers:
 *     sub_18050EE40 @ 0x18050EE40 (sub_18050EE40.c)
 * Callees:
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180511798(__int64 *a1)
{
  int v1; // edi
  HWND v3; // rbx
  signed __int32 LastError; // eax
  __int64 v5; // rax

  v1 = 0;
  if ( !a1[4] )
  {
    v3 = (HWND)SHCORE_188(sub_180511A10, -3LL, 0LL, 0LL, 0LL, a1);
    if ( v3 || (v1 = sub_1800B1F90(), v1 >= 0) )
    {
      if ( !SetTimer(v3, 0x64uLL, 0x3E8u, 0LL) )
      {
        LastError = GetLastError();
        v1 = LastError;
        if ( LastError > 0 )
          v1 = (unsigned __int16)LastError | 0x80070000;
      }
      if ( v1 < 0 )
      {
        if ( v3 )
          DestroyWindow(v3);
      }
      else
      {
        v5 = *a1;
        a1[4] = (__int64)v3;
        (*(void (__fastcall **)(__int64 *))(v5 + 8))(a1);
      }
    }
  }
  return (unsigned int)v1;
}
