/*
 * XREFs of sub_180215DA0 @ 0x180215DA0
 * Callers:
 *     sub_18021676C @ 0x18021676C (sub_18021676C.c)
 *     sub_1803D1ACC @ 0x1803D1ACC (sub_1803D1ACC.c)
 *     sub_1805027F4 @ 0x1805027F4 (sub_1805027F4.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18021652C @ 0x18021652C (sub_18021652C.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180215DA0(__int64 a1, unsigned int a2, __int64 a3, int a4)
{
  __int64 v8; // rdi
  int v9; // ebx
  unsigned int v10; // esi
  __int64 v12; // [rsp+20h] [rbp-20h] BYREF
  __int64 v13[3]; // [rsp+28h] [rbp-18h] BYREF
  unsigned int v14; // [rsp+70h] [rbp+30h] BYREF

  v13[1] = -2LL;
  v12 = 0LL;
  v8 = *(_QWORD *)(a1 + 32);
  sub_180008184(&v12);
  v9 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v8 + 64LL))(v8, &v12);
  if ( v9 >= 0 )
  {
    v13[0] = 0LL;
    sub_180008184(v13);
    v9 = sub_18021652C(a1, a2, a3, v13);
    if ( v9 >= 0 )
    {
      v9 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v12 + 104LL))(v12, v13[0]);
      if ( v9 >= 0 )
      {
        if ( a4 )
        {
          v9 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v12 + 56LL))(v12, &v14);
          if ( v9 >= 0 )
          {
            v10 = --v14;
            if ( (a4 & 1) != 0 )
            {
              v9 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 32) + 80LL))(
                     *(_QWORD *)(a1 + 32),
                     v10);
              v10 = v14;
            }
            if ( v9 >= 0 && (a4 & 2) != 0 )
            {
              v9 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 32) + 96LL))(
                     *(_QWORD *)(a1 + 32),
                     v10);
              if ( v9 >= 0 )
                *(_DWORD *)(a1 + 44) = v14;
            }
          }
        }
      }
    }
    sub_180008184(v13);
  }
  sub_180008184(&v12);
  return (unsigned int)v9;
}
