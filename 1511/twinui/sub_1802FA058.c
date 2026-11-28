/*
 * XREFs of sub_1802FA058 @ 0x1802FA058
 * Callers:
 *     sub_1802EFD00 @ 0x1802EFD00 (sub_1802EFD00.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802F9EAC @ 0x1802F9EAC (sub_1802F9EAC.c)
 */

__int64 __fastcall sub_1802FA058(_DWORD *a1, __int64 a2, __int64 *a3, __int64 *a4)
{
  int v8; // ebx
  __int64 v9; // rax
  __int64 *v10; // rax
  __int64 v11; // rdi
  __int64 v12; // rsi
  LPVOID pv; // [rsp+20h] [rbp-10h] BYREF
  __int64 v15; // [rsp+28h] [rbp-8h] BYREF
  __int64 v16; // [rsp+68h] [rbp+38h] BYREF
  int v17; // [rsp+78h] [rbp+48h] BYREF

  v16 = a2;
  *a4 = 0LL;
  pv = 0LL;
  CoTaskMemFree(0LL);
  v8 = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)a2 + 24LL))(a2, &pv);
  if ( v8 >= 0 )
  {
    v9 = *a3;
    v17 = 0;
    v8 = (*(__int64 (__fastcall **)(__int64 *, LPVOID, int *))(v9 + 24))(a3, pv, &v17);
    if ( v8 >= 0 )
    {
      if ( *a1 == v17 )
      {
        v10 = sub_1802F9EAC(&v15, (__int64)a1, &v16);
        v11 = *v10;
        *v10 = 0LL;
        v12 = v15;
        v16 = v11;
        if ( v15 )
        {
          v15 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
        }
        if ( v11 )
        {
          v8 = 0;
          *a4 = v11;
          v16 = 0LL;
        }
        else
        {
          v8 = -2147024882;
        }
        sub_180008184(&v16);
      }
      else
      {
        v8 = -2147024809;
      }
    }
  }
  CoTaskMemFree(pv);
  return (unsigned int)v8;
}
