/*
 * XREFs of sub_180377928 @ 0x180377928
 * Callers:
 *     sub_1803B3F54 @ 0x1803B3F54 (sub_1803B3F54.c)
 *     sub_1803BEE0C @ 0x1803BEE0C (sub_1803BEE0C.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18004E830 @ 0x18004E830 (sub_18004E830.c)
 *     sub_1800516EC @ 0x1800516EC (sub_1800516EC.c)
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180377928(unsigned __int16 a1, _QWORD *a2)
{
  int v3; // ebx
  HANDLE v4; // rsi
  LPVOID v5; // rax
  __int64 (__fastcall **v7)(); // [rsp+30h] [rbp-10h] BYREF
  HANDLE ImageW; // [rsp+38h] [rbp-8h]
  LPVOID ppv; // [rsp+68h] [rbp+28h] BYREF

  *a2 = 0LL;
  ImageW = LoadImageW((HINSTANCE)&_ImageBase, (LPCWSTR)a1, 0, 0, 0, 0x2040u);
  v7 = &off_18060DDA0;
  if ( ImageW || (v3 = sub_1800B1F90(), v3 >= 0) )
  {
    ppv = 0LL;
    sub_180008184((__int64 *)&ppv);
    v3 = CoCreateInstance(&stru_18060EDF8, 0LL, 1u, &stru_18060DDC0, &ppv);
    if ( v3 >= 0 )
    {
      v4 = ImageW;
      ImageW = 0LL;
      v3 = (*(__int64 (__fastcall **)(LPVOID, HANDLE, __int64))(*(_QWORD *)ppv + 48LL))(ppv, v4, 2LL);
      if ( v3 >= 0 )
      {
        v3 = sub_18004E830((__int64)ppv);
        if ( v3 >= 0 )
        {
          v5 = ppv;
          ppv = 0LL;
          *a2 = v5;
        }
      }
    }
    sub_180008184((__int64 *)&ppv);
  }
  v7 = &off_18060DDA0;
  sub_1800516EC((__int64)&v7);
  return (unsigned int)v3;
}
