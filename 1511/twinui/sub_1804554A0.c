/*
 * XREFs of sub_1804554A0 @ 0x1804554A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180477EFC @ 0x180477EFC (sub_180477EFC.c)
 *     sub_18047ABE8 @ 0x18047ABE8 (sub_18047ABE8.c)
 *     sub_180550544 @ 0x180550544 (sub_180550544.c)
 */

__int64 __fastcall sub_1804554A0(__int64 a1, __int64 a2, int *a3, __int64 a4, _QWORD *a5)
{
  unsigned int v9; // ebx
  _QWORD *v10; // rdi
  __int64 v11; // rcx
  int v12; // eax
  __int64 v14; // rcx

  *a5 = 0LL;
  a5[1] = 0LL;
  a5[2] = 0LL;
  if ( (unsigned __int8)sub_180550544() )
    USER32_2577();
  v9 = -2147467263;
  if ( *a3 >= 0 )
  {
    if ( *a3 > 1 )
    {
      if ( *a3 == 2 )
      {
        v10 = (_QWORD *)(a1 + 16);
        sub_180008184((__int64 *)(a1 + 16));
        v12 = sub_180477EFC(v14, a1 + 16);
LABEL_8:
        v9 = v12;
        if ( v12 >= 0 )
          v9 = (*(__int64 (__fastcall **)(_QWORD, __int64, int *, __int64, _QWORD *))(*(_QWORD *)*v10 + 24LL))(
                 *v10,
                 a2,
                 a3,
                 a4,
                 a5);
        goto LABEL_10;
      }
      if ( *a3 != 3 )
        goto LABEL_10;
    }
    v10 = (_QWORD *)(a1 + 16);
    sub_180008184((__int64 *)(a1 + 16));
    v12 = sub_18047ABE8(v11, a1 + 16);
    goto LABEL_8;
  }
LABEL_10:
  if ( *(_QWORD *)(a1 + 16) )
    sub_180008184((__int64 *)(a1 + 16));
  PostQuitMessage(v9);
  return v9;
}
