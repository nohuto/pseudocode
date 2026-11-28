/*
 * XREFs of sub_1802FDA60 @ 0x1802FDA60
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802FD510 @ 0x1802FD510 (sub_1802FD510.c)
 *     sub_1802FDB94 @ 0x1802FDB94 (sub_1802FDB94.c)
 *     sub_1802FE0AC @ 0x1802FE0AC (sub_1802FE0AC.c)
 *     sub_180301964 @ 0x180301964 (sub_180301964.c)
 *     sub_18034A688 @ 0x18034A688 (sub_18034A688.c)
 *     sub_1805C9B7C @ 0x1805C9B7C (sub_1805C9B7C.c)
 */

__int64 __fastcall sub_1802FDA60(__int64 a1, __int64 a2, int a3, _QWORD *a4)
{
  void (__fastcall ***v6)(_QWORD, void *, __int64 *); // rdi
  __int64 v9; // rcx
  __int64 v10; // r8
  char v11; // r15
  int v12; // ebx
  int v13; // eax
  int v14; // r8d
  __int64 v15; // rdx
  int v16; // edi
  _DWORD *v17; // rdx
  unsigned __int64 v19; // [rsp+30h] [rbp-38h] BYREF
  __int64 v20; // [rsp+70h] [rbp+8h] BYREF
  __int64 v21; // [rsp+78h] [rbp+10h] BYREF

  v21 = a2;
  v20 = 0LL;
  *(_BYTE *)(a1 + 120) = 1;
  v6 = *(void (__fastcall ****)(_QWORD, void *, __int64 *))(a2 + 8);
  sub_180008184(&v20);
  (**v6)(v6, &unk_1806B7AB8, &v20);
  v11 = sub_1802FDB94(v9, v20);
  if ( v11 )
  {
    v19 = 0LL;
    v12 = sub_1802FD510((_QWORD *)(a1 + 88), &v21, a1, &v19);
    if ( v12 < 0 )
      goto LABEL_11;
    v13 = sub_18034A688(a1 + 88, v19);
  }
  else
  {
    v13 = sub_180301964(*(_QWORD *)(a1 + 56), a2, v10);
  }
  v12 = v13;
  if ( v13 >= 0 )
  {
    LOBYTE(v14) = v11;
    v12 = sub_1802FE0AC(a1, 0, v14, a3, (__int64)a4);
    if ( v12 >= 0 )
    {
      v15 = a4[1];
      v12 = 0;
      v16 = *(_DWORD *)(a2 + 16);
      if ( v15 != a4[3] || (v12 = sub_1805C9B7C(a4, v15 + 1), v12 >= 0) )
      {
        v17 = (_DWORD *)(*a4 + 4 * a4[1]++);
        if ( v17 )
          *v17 = v16;
      }
    }
  }
LABEL_11:
  sub_180008184(&v20);
  return (unsigned int)v12;
}
