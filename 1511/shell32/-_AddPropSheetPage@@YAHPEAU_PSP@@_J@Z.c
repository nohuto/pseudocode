/*
 * XREFs of ?_AddPropSheetPage@@YAHPEAU_PSP@@_J@Z @ 0x1802CC610
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall _AddPropSheetPage(struct _PSP *a1, __int64 a2)
{
  __int64 result; // rax

  if ( *(_DWORD *)(a2 + 40) >= 0x20u )
    return 0LL;
  *(_QWORD *)(*(_QWORD *)(a2 + 56) + 8LL * *(unsigned int *)(a2 + 40)) = a1;
  result = 1LL;
  ++*(_DWORD *)(a2 + 40);
  return result;
}
