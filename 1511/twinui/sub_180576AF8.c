/*
 * XREFs of sub_180576AF8 @ 0x180576AF8
 * Callers:
 *     sub_1801E9D7C @ 0x1801E9D7C (sub_1801E9D7C.c)
 *     sub_180267C80 @ 0x180267C80 (sub_180267C80.c)
 * Callees:
 *     sub_180006B9C @ 0x180006B9C (sub_180006B9C.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_180576824 @ 0x180576824 (sub_180576824.c)
 *     sub_180576A18 @ 0x180576A18 (sub_180576A18.c)
 */

__int64 __fastcall sub_180576AF8(volatile signed __int32 *a1, HWND a2, __int64 a3, volatile signed __int32 **a4)
{
  int v7; // edi
  __int64 v8; // rbx
  _DWORD *v9; // rax
  volatile signed __int32 *v10; // rbx
  _DWORD *v12; // [rsp+20h] [rbp-10h] BYREF
  __int64 v13; // [rsp+28h] [rbp-8h] BYREF
  volatile signed __int32 *v14; // [rsp+60h] [rbp+30h] BYREF
  int v15; // [rsp+78h] [rbp+48h] BYREF

  v14 = a1;
  v13 = 0LL;
  *a4 = 0LL;
  v7 = sub_180576A18(0LL, (__int64)a2, &v15);
  if ( v7 >= 0 )
  {
    v12 = 0LL;
    LODWORD(v14) = 0;
    v7 = sub_180576824((__int64 *)&v12, &v15, (int *)&v14, &v13);
    if ( v7 >= 0 )
    {
      v12[33] = 1;
      v8 = (__int64)v12;
      *(_QWORD *)(v8 + 144) = MonitorFromWindow(a2, 1u);
      *(_DWORD *)(v8 + 120) |= 0x20u;
      v9 = v12;
      v12[34] = 1;
      *((_QWORD *)v9 + 19) = a3;
      v12[32] = 1;
      v12[41] = 16;
      if ( v12 )
        v10 = v12 + 8;
      else
        v10 = 0LL;
      v14 = v10;
      sub_180006B9C(&v14);
      v14 = 0LL;
      *a4 = v10;
      sub_1800B27BC(&v14);
    }
    sub_180008184((__int64 *)&v12);
  }
  return (unsigned int)v7;
}
