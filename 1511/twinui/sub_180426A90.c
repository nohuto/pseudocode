/*
 * XREFs of sub_180426A90 @ 0x180426A90
 * Callers:
 *     sub_180427840 @ 0x180427840 (sub_180427840.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804281D8 @ 0x1804281D8 (sub_1804281D8.c)
 *     sub_1804283C8 @ 0x1804283C8 (sub_1804283C8.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180426A90(__int64 a1, unsigned int a2, __int64 *a3, _DWORD *a4)
{
  _DWORD *v4; // r12
  int v7; // esi
  int v8; // ebx
  unsigned int v9; // r14d
  int v10; // r12d
  __int64 v11; // rdi
  __int64 v12; // rax
  int v13; // r8d
  __int64 v14; // rcx
  void *v15; // rcx
  LPVOID pv; // [rsp+20h] [rbp-20h] BYREF
  __int64 v18[3]; // [rsp+28h] [rbp-18h] BYREF
  int v19; // [rsp+88h] [rbp+48h] BYREF
  _DWORD *v20; // [rsp+98h] [rbp+58h]

  v20 = a4;
  v18[1] = -2LL;
  v4 = a4;
  v7 = *a4;
  v8 = 0;
  v9 = 0;
  if ( a2 )
  {
    v10 = *a4;
    do
    {
      if ( v8 < 0 )
        break;
      v11 = *a3;
      v19 = v10;
      v12 = sub_1804283C8(v11);
      if ( v12 )
        v12 += 14LL;
      switch ( *(_DWORD *)(v12 + 4) )
      {
        case 1:
          v18[0] = 0LL;
          pv = 0LL;
          sub_180008184(v18);
          v8 = sub_1804281D8(v14, v11, v18, &pv);
          if ( v8 >= 0 )
            v8 = (*(__int64 (__fastcall **)(__int64, __int64, LPVOID *, int *))(*(_QWORD *)v18[0] + 72LL))(
                   v18[0],
                   1LL,
                   &pv,
                   &v19);
          v15 = pv;
          pv = 0LL;
          CoTaskMemFree(v15);
          sub_180008184(v18);
          v13 = v19;
          break;
        case 2:
          v13 = 4456448;
          break;
        case 3:
          v13 = 0x20000000;
          break;
        default:
          v8 = -2147024809;
          break;
      }
      v7 &= v13;
      ++v9;
      ++a3;
    }
    while ( v9 < a2 );
    v4 = v20;
  }
  *v4 = v7;
  return (unsigned int)v8;
}
