/*
 * XREFs of sub_18038402C @ 0x18038402C
 * Callers:
 *     sub_180383EE0 @ 0x180383EE0 (sub_180383EE0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18037FFF0 @ 0x18037FFF0 (sub_18037FFF0.c)
 *     sub_180383554 @ 0x180383554 (sub_180383554.c)
 *     sub_1803883F0 @ 0x1803883F0 (sub_1803883F0.c)
 */

__int64 __fastcall sub_18038402C(__int64 a1, wchar_t *a2, unsigned int a3, __int64 a4, __int64 a5, __int64 a6)
{
  int v9; // edi
  __int64 v10; // rbx
  __int64 v11; // rcx
  int v12; // eax
  __int64 v14[2]; // [rsp+60h] [rbp-28h] BYREF
  int v15; // [rsp+90h] [rbp+8h] BYREF
  __int64 v16; // [rsp+A8h] [rbp+20h]

  v16 = a4;
  v14[0] = 0LL;
  sub_180008184(v14);
  v9 = sub_18037FFF0(*(_QWORD *)(a1 + 40), a2, v14);
  if ( v9 >= 0 )
  {
    v10 = v14[0];
    v9 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v14[0] + 160LL))(v14[0], &v15);
    if ( v9 >= 0 )
    {
      if ( v15 == 3 )
      {
        v9 = -2147024809;
      }
      else if ( (*(unsigned __int8 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v10 + 728LL))(v10, a3) )
      {
        v9 = -2147467259;
      }
      else
      {
        v12 = sub_180383554(v11, v10, (__int64)a2, a3);
        v9 = sub_1803883F0(
               (int)a1 + 16,
               *(_QWORD *)(a1 + 32),
               a3,
               *(_DWORD *)(a1 + 72),
               *(_DWORD *)(a1 + 76),
               v12,
               a6,
               v16,
               a5,
               v10,
               0);
      }
    }
  }
  sub_180008184(v14);
  return (unsigned int)v9;
}
