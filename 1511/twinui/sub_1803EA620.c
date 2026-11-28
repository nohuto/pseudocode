/*
 * XREFs of sub_1803EA620 @ 0x1803EA620
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1800FB414 @ 0x1800FB414 (sub_1800FB414.c)
 *     sub_1800FC3DC @ 0x1800FC3DC (sub_1800FC3DC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803EA73C @ 0x1803EA73C (sub_1803EA73C.c)
 */

__int64 __fastcall sub_1803EA620(__int64 a1)
{
  int v2; // eax
  unsigned int v3; // ebx
  unsigned int v5; // esi
  __int64 v6; // rdi
  __int64 v7; // rbx
  int v8; // eax
  __int64 v9; // rax
  __int64 v10; // rcx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]
  unsigned int v12; // [rsp+40h] [rbp+8h] BYREF
  __int64 v13; // [rsp+58h] [rbp+20h] BYREF

  v2 = sub_1803EA73C(a1 - 136);
  v3 = v2;
  if ( v2 < 0 )
  {
    sub_1800E45D0((int)retaddr, 122, (int)"shell\\twinui\\multitaskingview\\lib\\virtualdesktopitemcollection.cpp", v2);
    return v3;
  }
  v5 = 0;
  v12 = 0;
  if ( *(_QWORD *)(a1 - 120) )
  {
    v6 = 0LL;
    while ( 1 )
    {
      v13 = 0LL;
      v7 = *(_QWORD *)(a1 - 128);
      sub_180008184(&v13);
      v8 = (***(__int64 (__fastcall ****)(_QWORD, _DWORD *, __int64 *))(v7 + 8 * v6))(
             *(_QWORD *)(v7 + 8 * v6),
             dword_1805F7AE8,
             &v13);
      v3 = v8;
      if ( v8 < 0 )
        break;
      v9 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v13 + 48LL))(v13);
      sub_1800FC3DC(v9, &v12);
      sub_1800FB414(v10, v13);
      sub_180008184(&v13);
      v6 = ++v5;
      v12 = v5;
      if ( (unsigned __int64)v5 >= *(_QWORD *)(a1 - 120) )
        return 0LL;
    }
    sub_1800E45D0((int)retaddr, 126, (int)"shell\\twinui\\multitaskingview\\lib\\virtualdesktopitemcollection.cpp", v8);
    sub_180008184(&v13);
    return v3;
  }
  return 0LL;
}
