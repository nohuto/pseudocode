/*
 * XREFs of sub_1805A2490 @ 0x1805A2490
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18056D650 @ 0x18056D650 (sub_18056D650.c)
 */

__int64 __fastcall sub_1805A2490(__int64 a1, unsigned int a2, __int64 *a3, unsigned int *a4)
{
  unsigned int v4; // esi
  unsigned int i; // r14d
  unsigned int *v11; // rax
  unsigned int v12; // eax
  __int64 v13; // rax

  v4 = 0;
  if ( !*(_QWORD *)(a1 + 16) )
    return 2147500037LL;
  for ( i = 0; i < a2; ++a3 )
  {
    v11 = *(unsigned int **)(a1 + 16);
    if ( v11 )
      v12 = *v11;
    else
      v12 = 0;
    if ( *(_DWORD *)(a1 + 24) >= v12 )
      break;
    v13 = sub_18056D650(*(int **)(a1 + 16), *(unsigned int *)(a1 + 24));
    *a3 = v13;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 8LL))(v13);
    ++*(_DWORD *)(a1 + 24);
    ++i;
  }
  if ( a4 )
    *a4 = i;
  LOBYTE(v4) = i != a2;
  return v4;
}
