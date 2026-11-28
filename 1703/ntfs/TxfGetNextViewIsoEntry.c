/*
 * XREFs of TxfGetNextViewIsoEntry @ 0x1C01F0B4C
 * Callers:
 *     NtfsQueryViewIndex @ 0x1C01297E4 (NtfsQueryViewIndex.c)
 * Callees:
 *     memset @ 0x1C002A640 (memset.c)
 */

char *__fastcall TxfGetNextViewIsoEntry(PRTL_AVL_TABLE Table, _QWORD *a2, _QWORD *a3, __int64 a4)
{
  ULONG v8; // r9d
  __int64 v9; // rdi
  __int64 v10; // rcx
  char *result; // rax
  _DWORD *v12; // rdx
  _OWORD Buffer[6]; // [rsp+40h] [rbp-68h] BYREF

  LODWORD(Buffer[0]) = 0;
  memset((char *)Buffer + 8, 0, 0x50uLL);
  v8 = *(_DWORD *)(a4 + 44);
  v9 = *(_QWORD *)Table->TableContext;
  if ( !v8 )
  {
    v10 = *(_QWORD *)(*(_QWORD *)a4 + 8LL);
    if ( v9 == *(_QWORD *)(*(_QWORD *)(v9 + 176) + 152LL) )
    {
      *(_QWORD *)&Buffer[1] = *(_QWORD *)v10;
      DWORD2(Buffer[1]) = *(_DWORD *)(v10 + 8);
    }
    else
    {
      Buffer[1] = *(_OWORD *)v10;
    }
  }
  result = (char *)RtlEnumerateGenericTableLikeADirectory(
                     Table,
                     0LL,
                     0LL,
                     v8,
                     (PVOID *)(a4 + 48),
                     (PULONG)(a4 + 40),
                     Buffer);
  if ( result )
  {
    v12 = (_DWORD *)(a4 + 8);
    if ( v9 == *(_QWORD *)(*(_QWORD *)(v9 + 176) + 152LL) )
    {
      *v12 = 12;
      *(_QWORD *)(a4 + 16) = result + 16;
    }
    else
    {
      *v12 = 16;
      *(_QWORD *)(a4 + 16) = result + 16;
      *(_QWORD *)(a4 + 32) = result + 32;
      *(_DWORD *)(a4 + 24) = 48;
    }
    *a2 = v12;
    *a3 = a4 + 24;
    *(_DWORD *)(a4 + 44) = 1;
  }
  else
  {
    *a2 = 0LL;
    *a3 = 0LL;
  }
  return result;
}
