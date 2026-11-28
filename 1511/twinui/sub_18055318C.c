/*
 * XREFs of sub_18055318C @ 0x18055318C
 * Callers:
 *     sub_180377F70 @ 0x180377F70 (sub_180377F70.c)
 *     sub_18054E628 @ 0x18054E628 (sub_18054E628.c)
 *     sub_180562A84 @ 0x180562A84 (sub_180562A84.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     memset @ 0x18015A7FE (memset.c)
 */

__int64 __fastcall sub_18055318C(__int64 *a1, HBITMAP *a2)
{
  int v4; // ebx
  HBITMAP v5; // r14
  __int64 v6; // r10
  __int64 (__fastcall *v7)(__int64 *, _DWORD *, _QWORD, _QWORD, void *); // rdi
  LONG v9; // [rsp+30h] [rbp-29h] BYREF
  int v10; // [rsp+34h] [rbp-25h] BYREF
  void *ppvBits; // [rsp+38h] [rbp-21h] BYREF
  _DWORD v12[4]; // [rsp+40h] [rbp-19h] BYREF
  BITMAPINFO pbmi; // [rsp+50h] [rbp-9h] BYREF

  *a2 = 0LL;
  v4 = (*(__int64 (__fastcall **)(__int64 *, LONG *, int *))(*a1 + 24))(a1, &v9, &v10);
  if ( v4 >= 0 )
  {
    memset(&pbmi.bmiHeader.biWidth, 0, 0x28uLL);
    pbmi.bmiHeader.biCompression = 0;
    ppvBits = 0LL;
    pbmi.bmiHeader.biWidth = v9;
    pbmi.bmiHeader.biSize = 40;
    pbmi.bmiHeader.biHeight = -v10;
    *(_DWORD *)&pbmi.bmiHeader.biPlanes = 2097153;
    v5 = CreateDIBSection(0LL, &pbmi, 0, &ppvBits, 0LL, 0);
    if ( v5 )
    {
      v6 = *a1;
      v12[0] = 0;
      v12[1] = 0;
      v7 = *(__int64 (__fastcall **)(__int64 *, _DWORD *, _QWORD, _QWORD, void *))(v6 + 56);
      v12[2] = v9;
      v12[3] = v10;
      v4 = v7(a1, v12, (unsigned int)(4 * v9), (unsigned int)(4 * v10 * v9), ppvBits);
      if ( v4 < 0 )
        DeleteObject(v5);
      else
        *a2 = v5;
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return (unsigned int)v4;
}
