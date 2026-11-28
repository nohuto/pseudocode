/*
 * XREFs of ??$Splice@UPredicateTrue@JsonBuilder@@@JsonBuilder@@AEAAX_NAEBVJsonConstIterator@@1$$QEAUPredicateTrue@0@@Z @ 0x18003EAD8
 * Callers:
 *     ?SplicePartAIntoJsonRoot@IAsimovEvent@Diagnostics@Microsoft@@AEAAXXZ @ 0x18003D15C (-SplicePartAIntoJsonRoot@IAsimovEvent@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?JsonThrowInvalidArgument@@YAXPEBD@Z @ 0x1800DB310 (-JsonThrowInvalidArgument@@YAXPEBD@Z.c)
 */

__int64 __fastcall JsonBuilder::Splice<JsonBuilder::PredicateTrue>(__int64 *a1, char a2, __int64 a3, __int64 a4)
{
  __int64 v6; // rdi
  __int64 v7; // rdx
  __int64 result; // rax
  int v9; // ebp
  __int64 v10; // r9
  unsigned int *v11; // rbx
  _DWORD *v12; // r14
  __int64 v13; // r8
  unsigned int *v14; // r11
  __int64 v15; // rdx
  unsigned int v16; // ecx
  __int64 v17; // rdx
  __int64 v18; // rcx
  unsigned int v19; // [rsp+48h] [rbp+10h] BYREF

  LOBYTE(v19) = a2;
  if ( *(__int64 **)a3 != a1 )
    JsonThrowInvalidArgument("JsonBuilder - iterators must be from this container");
  if ( *(__int64 **)a4 != a1 )
    JsonThrowInvalidArgument("JsonBuilder - iterators must be from this container");
  if ( *((_DWORD *)a1 + 2) )
  {
    v6 = *(unsigned int *)(a3 + 8);
    v7 = *a1;
    if ( *(_BYTE *)(*a1 + 4 * v6 + 7) >= 0xFEu )
    {
      result = *(unsigned int *)(a4 + 8);
      if ( *(_BYTE *)(v7 + 4 * result + 7) < 0xFEu )
        JsonThrowInvalidArgument("JsonBuilder - destination must be an array or object");
      v9 = *(_DWORD *)(v7 + 4 * v6 + 8);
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
            result = *a1;
            v14 = (unsigned int *)(*a1 + 4 * v13);
            if ( *((_BYTE *)v14 + 7) != 0xFD )
              break;
            if ( (_DWORD)v13 == v9 )
              goto LABEL_11;
            LODWORD(v10) = *v12;
            v12 = (_DWORD *)(*a1 + 4 * v13);
          }
          result = *v14;
          *v12 = result;
          *v11 = v13;
          v11 = v14;
          *v14 = v13;
        }
        while ( (_DWORD)v13 != v9 );
        *(_DWORD *)(v7 + 4 * v6 + 8) = v10;
LABEL_11:
        if ( v19 )
        {
          v15 = *(unsigned int *)(a4 + 8);
          v16 = v15 + ((2 * (unsigned __int64)(*(_DWORD *)(*a1 + 4 * v15 + 4) & 0xFFFFFF) + 15) >> 2);
          if ( v16 == *(_DWORD *)(*a1 + 4 * v15 + 8) )
            *(_DWORD *)(*a1 + 4 * v15 + 8) = *v11;
          v17 = v16;
          v18 = *a1;
          *v11 = *(_DWORD *)(*a1 + 4 * v17);
          result = v19;
          *(_DWORD *)(v18 + 4 * v17) = v19;
        }
      }
    }
  }
  return result;
}
