/*
 * XREFs of Move_ep @ 0x1C00344CC
 * Callers:
 *     Allocate_time_for_endpoint @ 0x1C001E164 (Allocate_time_for_endpoint.c)
 *     Deallocate_endpoint_budget @ 0x1C0033EA8 (Deallocate_endpoint_budget.c)
 * Callees:
 *     Allocate_HS @ 0x1C0033708 (Allocate_HS.c)
 *     Deallocate_HS @ 0x1C0033C40 (Deallocate_HS.c)
 */

__int64 __fastcall Move_ep(__int64 a1, int a2, _QWORD *a3, __int64 a4, int a5, _DWORD *a6)
{
  int v6; // ebp
  __int16 v8; // r12
  __int64 v10; // rcx
  _QWORD *v11; // rax
  int v12; // eax
  int v14; // r15d
  int v15; // edi

  v6 = 0;
  v8 = a2;
  *a6 = 1;
  if ( *a3 )
  {
    v10 = 0LL;
    v11 = a3;
    do
    {
      if ( *v11 == a1 )
        break;
      ++v10;
      ++v6;
      v11 = &a3[v10];
    }
    while ( *v11 );
  }
  if ( a3[v6] )
  {
    v12 = *(_DWORD *)(a1 + 8);
    if ( (v12 & 0x80u) != 0 && ((v12 & 0xF) != 2 || a2 >= 0) )
      return 0LL;
  }
  v14 = 0;
  if ( *(_BYTE *)(a1 + 30) < 0x20u )
  {
    do
    {
      Deallocate_HS(a1);
      v14 += (unsigned __int16)*(_DWORD *)(a1 + 28);
    }
    while ( v14 + (unsigned int)*(unsigned __int8 *)(a1 + 30) < 0x20 );
  }
  *(_WORD *)(a1 + 26) += v8;
  if ( *(unsigned __int16 *)(a1 + 26) + (unsigned int)(unsigned __int16)*(_DWORD *)(a1 + 24) > 0x485 )
    *a6 = 0;
  *(_DWORD *)(a1 + 8) |= 0x80u;
  if ( !a3[v6] )
  {
    if ( v6 + 1 >= a5 )
    {
      *a6 = 0;
    }
    else
    {
      a3[v6 + 1] = 0LL;
      a3[v6] = a1;
    }
  }
  v15 = 0;
  if ( *(_BYTE *)(a1 + 30) < 0x20u )
  {
    do
    {
      if ( !(unsigned int)Allocate_HS(a1, v15) )
        *a6 = 0;
      v15 += (unsigned __int16)*(_DWORD *)(a1 + 28);
    }
    while ( v15 + (unsigned int)*(unsigned __int8 *)(a1 + 30) < 0x20 );
  }
  return 1LL;
}
