/*
 * XREFs of sub_180376EFC @ 0x180376EFC
 * Callers:
 *     sub_18037A690 @ 0x18037A690 (sub_18037A690.c)
 *     sub_180381A80 @ 0x180381A80 (sub_180381A80.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803770A0 @ 0x1803770A0 (sub_1803770A0.c)
 */

bool __fastcall sub_180376EFC(__int64 a1, unsigned int a2)
{
  bool v3; // si
  __int64 v5; // rdi
  __int64 v7; // [rsp+20h] [rbp-10h] BYREF
  __int64 v8; // [rsp+28h] [rbp-8h] BYREF
  unsigned int v9; // [rsp+70h] [rbp+40h] BYREF
  int v10; // [rsp+78h] [rbp+48h] BYREF

  v3 = 0;
  v8 = 0LL;
  sub_180008184(&v8);
  v8 = 0LL;
  if ( Context && (**(int (__fastcall ***)(PVOID, _DWORD *, __int64 *))Context)(Context, dword_180621D48, &v8) >= 0 )
  {
    v5 = v8;
    v7 = 0LL;
    sub_180008184(&v7);
    if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v5 + 72LL))(v5, &v7) >= 0
      && (*(int (__fastcall **)(__int64, __int64, unsigned int *))(*(_QWORD *)v7 + 80LL))(v7, a1, &v9) >= 0
      && (*(int (__fastcall **)(__int64, _QWORD, int *))(*(_QWORD *)v7 + 328LL))(v7, v9, &v10) >= 0 )
    {
      v3 = ((unsigned int)sub_1803770A0(a2) & v10) != 0;
    }
    sub_180008184(&v7);
  }
  sub_180008184(&v8);
  return v3;
}
