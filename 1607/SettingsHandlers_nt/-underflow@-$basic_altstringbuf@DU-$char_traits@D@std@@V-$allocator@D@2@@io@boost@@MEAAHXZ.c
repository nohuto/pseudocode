/*
 * XREFs of ?underflow@?$basic_altstringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@io@boost@@MEAAHXZ @ 0x18027A240
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall boost::io::basic_altstringbuf<char,std::char_traits<char>,std::allocator<char>>::underflow(
        __int64 a1)
{
  unsigned __int8 **v1; // r9
  unsigned __int8 *v2; // rdx
  int *v3; // r10
  unsigned __int64 v5; // r8

  v1 = *(unsigned __int8 ***)(a1 + 56);
  v2 = *v1;
  if ( !*v1 )
    return 0xFFFFFFFFLL;
  v3 = *(int **)(a1 + 80);
  if ( v2 < &v2[*v3] )
    return *v2;
  if ( (*(_BYTE *)(a1 + 116) & 1) == 0 )
    return 0xFFFFFFFFLL;
  v5 = **(_QWORD **)(a1 + 64);
  if ( !v5 || (unsigned __int64)v2 >= v5 && (unsigned __int64)v2 >= *(_QWORD *)(a1 + 104) )
    return 0xFFFFFFFFLL;
  if ( *(_QWORD *)(a1 + 104) < v5 )
    *(_QWORD *)(a1 + 104) = v5;
  *v3 = *(_QWORD *)(a1 + 104) - *(_DWORD *)v1;
  return ***(unsigned __int8 ***)(a1 + 56);
}
