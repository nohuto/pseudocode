/*
 * XREFs of sub_1803516A4 @ 0x1803516A4
 * Callers:
 *     sub_1803511C0 @ 0x1803511C0 (sub_1803511C0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802C92F0 @ 0x1802C92F0 (sub_1802C92F0.c)
 *     sub_180309E58 @ 0x180309E58 (sub_180309E58.c)
 *     sub_180321B08 @ 0x180321B08 (sub_180321B08.c)
 *     sub_18035108C @ 0x18035108C (sub_18035108C.c)
 *     sub_180351FD4 @ 0x180351FD4 (sub_180351FD4.c)
 *     sub_18057D958 @ 0x18057D958 (sub_18057D958.c)
 */

__int64 __fastcall sub_1803516A4(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rbx
  int v9; // edi
  __int64 v10; // rax
  __int64 v11; // r15
  int v12; // ebx
  int v13; // eax
  int v14; // eax
  __int64 v16[2]; // [rsp+30h] [rbp-39h] BYREF
  __int64 v17; // [rsp+40h] [rbp-29h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-21h]
  __int64 v19; // [rsp+50h] [rbp-19h]
  __int64 v20; // [rsp+58h] [rbp-11h]
  __int128 v21; // [rsp+60h] [rbp-9h] BYREF
  __int128 v22; // [rsp+70h] [rbp+7h] BYREF

  *a3 = 0LL;
  v16[0] = 0LL;
  sub_180008184(v16);
  v6 = sub_180309E58(*(_QWORD *)(a1 + 8));
  v7 = sub_18057D958(v6, qword_180761C38);
  sub_180321B08(v7, v16);
  v8 = v16[0];
  v9 = -2147467259;
  if ( v16[0] )
  {
    v10 = sub_180309E58(*(_QWORD *)(a1 + 8));
    pv = 0LL;
    v21 = 0LL;
    v22 = 0LL;
    v11 = v10;
    v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64 *))(*(_QWORD *)v8 + 64LL))(
           v8,
           *(_QWORD *)(v10 + 240),
           a2,
           &v17);
    if ( v9 >= 0 )
    {
      switch ( (_DWORD)v17 )
      {
        case 0:
          v14 = sub_18035108C(v11, a2, a3);
          goto LABEL_9;
        case 1:
          v14 = sub_1802C92F0(v19, (__int64)a3);
          goto LABEL_9;
        case 2:
          v12 = (int)pv;
          v13 = sub_18057D958(v11, qword_180761C38);
          v14 = sub_180351FD4(v13, v12, v20, (unsigned int)&v21, (__int64)&v22, (__int64)a3);
LABEL_9:
          v9 = v14;
          break;
      }
    }
    CoTaskMemFree(pv);
  }
  sub_180008184(v16);
  return (unsigned int)v9;
}
