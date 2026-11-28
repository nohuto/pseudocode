/*
 * XREFs of ??$Splice@UPredicateTrue@JsonBuilder@@@JsonBuilder@@AEAAX_NAEBVJsonConstIterator@@1$$QEAUPredicateTrue@0@@Z @ 0x18001B6D0
 * Callers:
 *     ?SplicePartAIntoJsonRoot@IAsimovEvent@Diagnostics@Microsoft@@AEAAXXZ @ 0x18002B1A0 (-SplicePartAIntoJsonRoot@IAsimovEvent@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall JsonBuilder::Splice<JsonBuilder::PredicateTrue>(__int64 *a1, char a2, __int64 a3, __int64 a4)
{
  __int64 v6; // r9
  __int64 v7; // rdx
  __int64 v8; // rsi
  int v9; // ebx
  __int64 v10; // rdi
  int *v11; // r10
  _DWORD *v12; // r9
  __int64 v13; // rax
  __int64 v14; // r8
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // rcx
  int *v18; // rdx
  int v19; // [rsp+18h] [rbp+10h] BYREF

  LOBYTE(v19) = a2;
  if ( *(__int64 **)a3 != a1 )
    __int2c();
  if ( *(__int64 **)a4 != a1 )
    __int2c();
  if ( *((_DWORD *)a1 + 2) )
  {
    v6 = *(unsigned int *)(a3 + 8);
    v7 = *a1;
    v8 = *a1 + 4 * v6;
    if ( *(_BYTE *)(v8 + 7) >= 0xFEu )
    {
      if ( *(_BYTE *)(v7 + 4LL * *(unsigned int *)(a4 + 8) + 7) < 0xFEu )
        __int2c();
      v9 = *(_DWORD *)(v8 + 8);
      v10 = (unsigned int)v6
          + (unsigned int)((2 * (unsigned __int64)(*(_DWORD *)(v7 + 4 * v6 + 4) & 0xFFFFFF) + 15) >> 2);
      if ( (_DWORD)v10 != v9 )
      {
        v19 = 0;
        v11 = &v19;
        v12 = (_DWORD *)(v7 + 4 * v10);
        do
        {
          while ( 1 )
          {
            v13 = (unsigned int)*v12;
            v14 = *a1 + 4 * v13;
            if ( *(_BYTE *)(v14 + 7) != 0xFD )
              break;
            if ( (_DWORD)v13 == v9 )
              goto LABEL_14;
            LODWORD(v10) = *v12;
            v12 = (_DWORD *)(*a1 + 4 * v13);
          }
          *v12 = *(_DWORD *)v14;
          *v11 = v13;
          v11 = (int *)v14;
          *(_DWORD *)v14 = v13;
        }
        while ( (_DWORD)v13 != v9 );
        *(_DWORD *)(v8 + 8) = v10;
LABEL_14:
        if ( v19 )
        {
          v15 = *(unsigned int *)(a4 + 8);
          v16 = *a1 + 4 * v15;
          v17 = (unsigned int)v15 + (unsigned int)((2 * (unsigned __int64)(*(_DWORD *)(v16 + 4) & 0xFFFFFF) + 15) >> 2);
          if ( (_DWORD)v17 == *(_DWORD *)(v16 + 8) )
            *(_DWORD *)(v16 + 8) = *v11;
          v18 = (int *)(*a1 + 4 * v17);
          *v11 = *v18;
          *v18 = v19;
        }
      }
    }
  }
}
