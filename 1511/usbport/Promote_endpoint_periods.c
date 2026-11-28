/*
 * XREFs of Promote_endpoint_periods @ 0x1C001E0D8
 * Callers:
 *     USB2LIB_AllocUsb2BusTime @ 0x1C001DF90 (USB2LIB_AllocUsb2BusTime.c)
 * Callees:
 *     Allocate_time_for_endpoint @ 0x1C001E164 (Allocate_time_for_endpoint.c)
 *     Deallocate_endpoint_budget @ 0x1C0033EA8 (Deallocate_endpoint_budget.c)
 */

char __fastcall Promote_endpoint_periods(__int64 a1, _QWORD *a2, __int64 a3)
{
  int v4; // edx
  int v7; // ecx
  __int16 v9; // ax
  __int64 v10; // rcx
  _QWORD *v11; // rax
  __int64 v12; // r14
  _QWORD *v13; // rsi
  __int64 v14; // rcx
  int v15; // r8d
  int v16; // edx
  __int64 v17; // rsi
  _QWORD *v18; // rbx
  __int64 v19; // rcx

  v4 = *(_DWORD *)(a1 + 28);
  if ( (unsigned __int16)v4 == 1
    || (v7 = *(_DWORD *)(a1 + 8), (v7 & 0xF) != 2)
    || (int)(v4 & 0xFF000000) <= 0x2000000
    || (v7 & 0x60) == 0x40
    || (Deallocate_endpoint_budget(a1, a2, a3, 32LL),
        *(_WORD *)(a1 + 50) = *(_WORD *)(a1 + 6),
        *(_WORD *)(a1 + 6) = 1,
        (unsigned int)Allocate_time_for_endpoint(a1, a2, a3)) )
  {
    if ( !*a2 )
      return 1;
    v10 = 0LL;
    v11 = a2;
    do
    {
      ++v10;
      *(_DWORD *)(*v11 + 52LL) &= ~1u;
      v11 = &a2[v10];
    }
    while ( *v11 );
    if ( !*a2 )
      return 1;
    v12 = 0LL;
    v13 = a2;
    while ( 1 )
    {
      v14 = *v13;
      v15 = *(_DWORD *)(*v13 + 28LL);
      if ( (unsigned __int16)v15 != 1 )
      {
        v16 = *(_DWORD *)(v14 + 8);
        if ( (v16 & 0xF) == 2 && (int)(v15 & 0xFF000000) > 0x2000000 && (v16 & 0x60) != 0x40 )
        {
          Deallocate_endpoint_budget(v14, a2, a3, 32LL);
          *(_DWORD *)(*v13 + 52LL) |= 1u;
          *(_WORD *)(*v13 + 50LL) = *(_WORD *)(*v13 + 6LL);
          *(_WORD *)(*v13 + 6LL) = 1;
          if ( !(unsigned int)Allocate_time_for_endpoint(*v13, a2, a3) )
            break;
        }
      }
      v13 = &a2[++v12];
      if ( !*v13 )
        return 1;
    }
    Deallocate_endpoint_budget(a1, a2, a3, 32LL);
    *(_WORD *)(a1 + 6) = *(_WORD *)(a1 + 50);
    *(_WORD *)(a1 + 50) = 0;
    if ( *a2 )
    {
      v17 = 0LL;
      v18 = a2;
      do
      {
        v19 = *v18;
        if ( (*(_DWORD *)(*v18 + 52LL) & 1) != 0 )
        {
          if ( (unsigned __int16)*(_DWORD *)(v19 + 24) )
            Deallocate_endpoint_budget(v19, a2, a3, 32LL);
          *(_WORD *)(*v18 + 6LL) = *(_WORD *)(*v18 + 50LL);
          *(_WORD *)(*v18 + 50LL) = 0;
          Allocate_time_for_endpoint(*v18, a2, a3);
        }
        v18 = &a2[++v17];
      }
      while ( *v18 );
    }
  }
  else
  {
    v9 = *(_WORD *)(a1 + 50);
    *(_DWORD *)(a1 + 52) &= ~1u;
    *(_WORD *)(a1 + 6) = v9;
    *(_WORD *)(a1 + 50) = 0;
  }
  return 0;
}
