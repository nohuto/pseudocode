/*
 * XREFs of sub_1C0021130 @ 0x1C0021130
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 */

char *__fastcall sub_1C0021130(char *Csq, _QWORD *Irp, PVOID PeekContext)
{
  char *v3; // rdi
  char *v6; // rbx
  __int64 v7; // rdx
  __int64 v8; // rcx
  char *v9; // rax
  char *v10; // rdi

  v3 = Csq - 4872;
  v6 = 0LL;
  sub_1C0014520((ULONG_PTR)v3, *(_DWORD *)v3, 0x4F444648u);
  v7 = *(_QWORD *)(*((_QWORD *)v3 + 2) + 64LL);
  if ( *(_QWORD *)(v7 + 40) )
  {
    v8 = *(_QWORD *)(v7 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v7 + 24)) & *(_DWORD *)(v7 + 32));
    *(_DWORD *)v8 = 1213361008;
    *(_QWORD *)(v8 + 8) = Irp;
    *(_QWORD *)(v8 + 16) = PeekContext;
    *(_QWORD *)(v8 + 24) = 0LL;
  }
  if ( Irp )
    v9 = (char *)Irp[21];
  else
    v9 = (char *)*((_QWORD *)v3 + 607);
  v10 = v3 + 4856;
  while ( v9 != v10 )
  {
    v6 = v9 - 168;
    if ( *(PVOID *)(*((_QWORD *)v9 + 2) + 48LL) == PeekContext )
      break;
    v9 = *(char **)v9;
  }
  return v6;
}
