/*
 * XREFs of sub_1802ED8E0 @ 0x1802ED8E0
 * Callers:
 *     sub_1802ED418 @ 0x1802ED418 (sub_1802ED418.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802EB948 @ 0x1802EB948 (sub_1802EB948.c)
 *     sub_1802F7024 @ 0x1802F7024 (sub_1802F7024.c)
 *     sub_1802F726C @ 0x1802F726C (sub_1802F726C.c)
 */

bool __fastcall sub_1802ED8E0(__int64 *a1, __int64 a2)
{
  __int64 v2; // rdi
  int v4; // r15d
  __int64 v5; // rcx
  IMalloc_vtbl *v6; // r8
  __int64 v7; // rax
  int v8; // eax
  _QWORD *v9; // rbx
  int v10; // eax
  __int64 v11; // rdx
  __int64 v12; // r8
  __int128 v14; // [rsp+20h] [rbp-40h] BYREF
  __int128 v15; // [rsp+30h] [rbp-30h]
  __int128 v16; // [rsp+40h] [rbp-20h]
  __int64 v17; // [rsp+50h] [rbp-10h]
  int v18; // [rsp+80h] [rbp+20h] BYREF

  v2 = *a1;
  LODWORD(v14) = 0;
  *((_QWORD *)&v14 + 1) = 0LL;
  *(_QWORD *)&v15 = 0LL;
  v4 = a2;
  *((_QWORD *)&v15 + 1) = 0x100000000LL;
  *(_QWORD *)&v16 = -1LL;
  *((_QWORD *)&v16 + 1) = 0x100000000LL;
  v17 = 0LL;
  v5 = *(_QWORD *)(v2 + 104);
  if ( *(_BYTE *)(v5 + 48) )
  {
    LOBYTE(v18) = 0;
    if ( (int)sub_1802F7024(v5, a2, &v18) >= 0 && (_BYTE)v18 )
    {
      LODWORD(v14) = v4;
      *((_QWORD *)&v14 + 1) = 7LL;
      goto LABEL_8;
    }
    v7 = *a1;
    v18 = v4;
    v8 = sub_1802F726C(*(_QWORD *)(v7 + 104) + 56LL, &v18, &v14);
  }
  else
  {
    v8 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int128 *))(**(_QWORD **)(v2 + 80) + 56LL))(
           *(_QWORD *)(v2 + 80),
           (unsigned int)a2,
           &v14);
  }
  *(_DWORD *)a1[1] = v8;
LABEL_8:
  if ( *(int *)a1[1] >= 0 )
  {
    v9 = (_QWORD *)a1[2];
    v10 = 0;
    v11 = v9[1];
    if ( v11 != v9[3] || (v10 = sub_1802EB948(a1[2], v11 + 1, v6), v10 >= 0) )
    {
      ++v9[1];
      v12 = 56LL * v9[1] + *v9 - 56LL;
      if ( v12 )
      {
        *(_OWORD *)v12 = v14;
        *(_OWORD *)(v12 + 16) = v15;
        *(_OWORD *)(v12 + 32) = v16;
        *(_QWORD *)(v12 + 48) = v17;
      }
    }
    *(_DWORD *)a1[1] = v10;
  }
  return *(_DWORD *)a1[1] >= 0;
}
