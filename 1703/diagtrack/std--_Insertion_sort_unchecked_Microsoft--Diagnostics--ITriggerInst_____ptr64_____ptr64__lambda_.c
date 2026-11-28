/*
 * XREFs of std::_Insertion_sort_unchecked_Microsoft::Diagnostics::ITriggerInst_____ptr64_____ptr64__lambda_86f7e79a979f73cb7b9101ff305c8372___ @ 0x1800D34CC
 * Callers:
 *     std::_Sort_unchecked1_Microsoft::Diagnostics::ITriggerInst_____ptr64_____ptr64___int64__lambda_86f7e79a979f73cb7b9101ff305c8372___ @ 0x1800D3998 (std--_Sort_unchecked1_Microsoft--Diagnostics--ITriggerInst_____ptr64_____ptr64___int64__lambda_8.c)
 * Callees:
 *     <none>
 */

void *__fastcall std::_Insertion_sort_unchecked_Microsoft::Diagnostics::ITriggerInst_____ptr64_____ptr64__lambda_86f7e79a979f73cb7b9101ff305c8372___(
        __int64 Src,
        char *a2)
{
  char *v2; // r15
  char *v5; // rbx
  __int64 v6; // r14
  _QWORD *v7; // rdx
  __int64 v8; // rbp
  void *result; // rax
  _QWORD *i; // rcx

  if ( (char *)Src != a2 )
  {
    v2 = (char *)(Src + 8);
    v5 = (char *)(Src + 8);
    if ( (char *)(Src + 8) != a2 )
    {
      v6 = -Src;
      do
      {
        v7 = v5;
        v8 = *(_QWORD *)v5;
        if ( *(_QWORD *)(*(_QWORD *)v5 + 24LL) >= *(_QWORD *)(*(_QWORD *)Src + 24LL) )
        {
          for ( i = v5; ; v7 = i )
          {
            result = *(void **)(*--i + 24LL);
            if ( *(_QWORD *)(v8 + 24) >= (unsigned __int64)result )
              break;
            *v7 = *i;
          }
          *v7 = v8;
        }
        else
        {
          result = memmove(v2, (const void *)Src, (size_t)&v5[v6]);
          *(_QWORD *)Src = v8;
        }
        v5 += 8;
      }
      while ( v5 != a2 );
    }
  }
  return result;
}
