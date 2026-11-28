/*
 * XREFs of sub_1804C6BAC @ 0x1804C6BAC
 * Callers:
 *     sub_1804C6DC8 @ 0x1804C6DC8 (sub_1804C6DC8.c)
 * Callees:
 *     sub_18021D04C @ 0x18021D04C (sub_18021D04C.c)
 *     sub_1804C4C18 @ 0x1804C4C18 (sub_1804C4C18.c)
 *     sub_1804C50F8 @ 0x1804C50F8 (sub_1804C50F8.c)
 *     sub_1804C67A0 @ 0x1804C67A0 (sub_1804C67A0.c)
 */

char __fastcall sub_1804C6BAC(__int64 a1, int a2, unsigned int a3)
{
  char v3; // bl
  PVOID *v7; // rcx
  int v8; // eax
  int v9; // edx
  int v10; // eax

  v3 = 0;
  if ( a3 > 2 )
  {
    if ( ((*(_DWORD *)(a1 + 136) - 4) & 0xFFFFFFFD) != 0 )
    {
      if ( RequestContext != &RequestContext
        && (*((_BYTE *)RequestContext + 108) & 2) != 0
        && *((_BYTE *)RequestContext + 105) >= 4u )
      {
        sub_18021D04C(*((_QWORD *)RequestContext + 12), 0x1Bu, (__int64)&stru_1806D2328);
      }
      v10 = sub_1804C50F8(a3);
      sub_1804C67A0(a1, v10);
      return 1;
    }
  }
  else
  {
    v7 = (PVOID *)RequestContext;
    if ( RequestContext != &RequestContext
      && (*((_BYTE *)RequestContext + 108) & 2) != 0
      && *((_BYTE *)RequestContext + 105) >= 4u )
    {
      sub_18021D04C(*((_QWORD *)RequestContext + 12), 0x16u, (__int64)&stru_1806D2328);
      v7 = (PVOID *)RequestContext;
    }
    v8 = *(_DWORD *)(a1 + 136);
    if ( v8 )
    {
      if ( v8 == 1 )
      {
        if ( a3 <= 1 && a2 == 2 )
        {
          if ( v7 != &RequestContext && (*((_BYTE *)v7 + 108) & 2) != 0 && *((_BYTE *)v7 + 105) >= 4u )
            sub_18021D04C((__int64)v7[12], 0x18u, (__int64)&stru_1806D2328);
          v9 = 3;
          goto LABEL_18;
        }
      }
      else if ( v8 > 1 )
      {
        if ( v8 <= 3 )
        {
          if ( a3 == 2 && a2 == 3 )
          {
            if ( v7 != &RequestContext && (*((_BYTE *)v7 + 108) & 2) != 0 && *((_BYTE *)v7 + 105) >= 4u )
              sub_18021D04C((__int64)v7[12], 0x19u, (__int64)&stru_1806D2328);
            v9 = 5;
            goto LABEL_18;
          }
        }
        else if ( v8 == 5 && a3 <= 2 && !a2 )
        {
          if ( v7 != &RequestContext && (*((_BYTE *)v7 + 108) & 2) != 0 && *((_BYTE *)v7 + 105) >= 4u )
            sub_18021D04C((__int64)v7[12], 0x1Au, (__int64)&stru_1806D2328);
          v9 = 4;
LABEL_18:
          sub_1804C4C18(a1, v9);
          return 1;
        }
      }
    }
    else if ( a3 == 2 && a2 == 1 )
    {
      if ( v7 != &RequestContext && (*((_BYTE *)v7 + 108) & 2) != 0 && *((_BYTE *)v7 + 105) >= 4u )
        sub_18021D04C((__int64)v7[12], 0x17u, (__int64)&stru_1806D2328);
      v9 = 1;
      goto LABEL_18;
    }
  }
  return v3;
}
