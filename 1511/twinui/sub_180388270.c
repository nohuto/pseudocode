/*
 * XREFs of sub_180388270 @ 0x180388270
 * Callers:
 *     sub_180388170 @ 0x180388170 (sub_180388170.c)
 *     sub_1803881E0 @ 0x1803881E0 (sub_1803881E0.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180379600 @ 0x180379600 (sub_180379600.c)
 *     sub_1803799EC @ 0x1803799EC (sub_1803799EC.c)
 *     sub_18037FFF0 @ 0x18037FFF0 (sub_18037FFF0.c)
 */

__int64 __fastcall sub_180388270(__int64 a1, __int64 a2)
{
  int v4; // esi
  __int64 v5; // rbx
  __int64 v6; // rdx
  __int64 v7; // rax
  _QWORD v9[2]; // [rsp+20h] [rbp-10h] BYREF
  int v10; // [rsp+60h] [rbp+30h] BYREF
  __int64 v11; // [rsp+70h] [rbp+40h] BYREF
  __int64 v12; // [rsp+78h] [rbp+48h] BYREF

  v11 = 0LL;
  sub_180008184(&v11);
  v4 = sub_18037FFF0(*(_QWORD *)(a1 + 24), *(wchar_t **)(a1 + 32), &v11);
  if ( v4 >= 0 )
  {
    v5 = v11;
    v4 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v11 + 144LL))(v11, &v10);
    if ( v4 >= 0
      && v10 == *(_DWORD *)(a1 + 56)
      && (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v5 + 688LL))(v5) == *(_DWORD *)(a1 + 60)
      && (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v5 + 696LL))(v5) == *(_DWORD *)(a1 + 64) )
    {
      v7 = *(_QWORD *)v5;
      if ( a2 )
      {
        v4 = (*(__int64 (__fastcall **)(__int64, __int64))(v7 + 224))(v5, a2);
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v5 + 240LL))(v5, 0LL);
      }
      else
      {
        LOBYTE(v6) = 1;
        (*(void (__fastcall **)(__int64, __int64))(v7 + 240))(v5, v6);
      }
      if ( v4 >= 0 )
      {
        v12 = *(_QWORD *)(a1 + 16);
        sub_180007414(&v12);
        sub_180379600(v9, &v12);
        v4 = sub_1803799EC(v9, v5);
        if ( v9[0] )
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v9[0] + 16LL))(v9[0]);
      }
    }
  }
  sub_180008184(&v11);
  return (unsigned int)v4;
}
