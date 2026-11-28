/*
 * XREFs of sub_180279E40 @ 0x180279E40
 * Callers:
 *     sub_1802788D8 @ 0x1802788D8 (sub_1802788D8.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     memset @ 0x18015A7FE (memset.c)
 */

__int64 __fastcall sub_180279E40(__int64 a1, __int64 a2, int *a3, __int128 *a4)
{
  _QWORD *v4; // rdi
  int v9; // ebx
  __int128 v10; // xmm0
  int v11; // eax
  int v12; // eax
  __int64 v14; // [rsp+40h] [rbp-29h] BYREF
  __int128 v15; // [rsp+48h] [rbp-21h]
  _DWORD v16[12]; // [rsp+58h] [rbp-11h] BYREF

  v4 = (_QWORD *)(a1 + 128);
  sub_180008184((__int64 *)(a1 + 128));
  v9 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)a2 + 48LL))(a2, v4);
  if ( v9 >= 0 )
  {
    v14 = 0LL;
    memset(v16, 0, 0x2DuLL);
    v10 = *a4;
    v11 = *a3;
    *(_QWORD *)&v15 = 0LL;
    DWORD2(v15) = v11;
    v12 = a3[1];
    *(_OWORD *)&v16[5] = v10;
    HIDWORD(v15) = v12;
    v16[0] = 15;
    LOBYTE(v16[9]) = -1;
    *(_OWORD *)&v16[1] = v15;
    *(_DWORD *)((char *)&v16[9] + 1) = 1;
    sub_180008184(&v14);
    v9 = dwmapi_147(*(_QWORD *)(a1 + 576), 0LL, 1LL, v16, a2, &v14, a1 + 584);
    if ( v9 >= 0 )
      v9 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(*(_QWORD *)*v4 + 128LL))(*v4, v14, 1LL);
    sub_180008184(&v14);
  }
  return (unsigned int)v9;
}
