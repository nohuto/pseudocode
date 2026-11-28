/*
 * XREFs of sub_180030BF8 @ 0x180030BF8
 * Callers:
 *     sub_180030D00 @ 0x180030D00 (sub_180030D00.c)
 * Callees:
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180030BF8(__int64 *a1)
{
  signed int v1; // edi
  HWND v3; // rbx
  __int64 v4; // rax
  signed __int32 LastError; // eax

  v1 = 0;
  if ( !a1[5] )
  {
    v3 = (HWND)SHCORE_188(sub_180032E30, -3LL, 0LL, 0LL, 0LL, a1);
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
        v4 = *a1;
        a1[5] = (__int64)v3;
        (*(void (__fastcall **)(__int64 *))(v4 + 8))(a1);
      }
    }
  }
  return (unsigned int)v1;
}
