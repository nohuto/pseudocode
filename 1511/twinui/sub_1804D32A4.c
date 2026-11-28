/*
 * XREFs of sub_1804D32A4 @ 0x1804D32A4
 * Callers:
 *     sub_1804D3460 @ 0x1804D3460 (sub_1804D3460.c)
 * Callees:
 *     sub_180006B9C @ 0x180006B9C (sub_180006B9C.c)
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_1800C6098 @ 0x1800C6098 (sub_1800C6098.c)
 *     sub_18014542C @ 0x18014542C (sub_18014542C.c)
 *     sub_1801F0E00 @ 0x1801F0E00 (sub_1801F0E00.c)
 *     sub_1802235B4 @ 0x1802235B4 (sub_1802235B4.c)
 *     sub_1804D2C60 @ 0x1804D2C60 (sub_1804D2C60.c)
 *     sub_1804D3474 @ 0x1804D3474 (sub_1804D3474.c)
 */

void __fastcall sub_1804D32A4(__int64 a1, _DWORD *a2)
{
  int v3; // edx
  int v4; // r8d
  bool v5; // bl
  __int64 v6; // rcx
  int v7; // ebx
  volatile signed __int32 *v8[2]; // [rsp+30h] [rbp-10h] BYREF
  _RTL_CRITICAL_SECTION *v9; // [rsp+58h] [rbp+18h] BYREF

  if ( *a2 )
  {
    if ( *a2 != 1 )
    {
      if ( *a2 != 3 )
        return;
      if ( RequestContext != &RequestContext
        && (*((_BYTE *)RequestContext + 108) & 2) != 0
        && *((_BYTE *)RequestContext + 105) >= 4u )
      {
        sub_1801F0E00(*((_QWORD *)RequestContext + 12), 0x12u, (__int64)&stru_1806D2758, *(const wchar_t **)(a1 + 80));
      }
      goto LABEL_19;
    }
    sub_1800C6098(a1 + 40, (__int64)&v9);
    if ( RequestContext != &RequestContext
      && (*((_BYTE *)RequestContext + 108) & 2) != 0
      && *((_BYTE *)RequestContext + 105) >= 4u )
    {
      sub_1801F0E00(*((_QWORD *)RequestContext + 12), 0x11u, (__int64)&stru_1806D2758, *(const wchar_t **)(a1 + 80));
    }
    *(_BYTE *)(a1 + 120) = 1;
    sub_18014542C(&v9);
  }
  else if ( a2[2] == 1 )
  {
    sub_1800C6098(a1 + 40, (__int64)&v9);
    if ( RequestContext != &RequestContext
      && (*((_BYTE *)RequestContext + 108) & 2) != 0
      && *((_BYTE *)RequestContext + 105) >= 4u )
    {
      sub_1804D3474(*((_QWORD *)RequestContext + 12), v3, v4, *(_QWORD *)(a1 + 80), *(_BYTE *)(a1 + 120));
    }
    v5 = *(_BYTE *)(a1 + 120) == 0;
    sub_18014542C(&v9);
    if ( v5 )
    {
LABEL_19:
      v9 = (_RTL_CRITICAL_SECTION *)a1;
      sub_180006B9C(&v9);
      v8[0] = (volatile signed __int32 *)a1;
      sub_180006B9C(v8);
      v8[1] = (volatile signed __int32 *)a1;
      v7 = sub_1804D2C60(v6, v8);
      sub_1800B27BC(v8);
      if ( v7 < 0
        && RequestContext != &RequestContext
        && (*((_BYTE *)RequestContext + 108) & 2) != 0
        && *((_BYTE *)RequestContext + 105) >= 2u )
      {
        sub_1802235B4(*((_QWORD *)RequestContext + 12), 0x14u, (__int64)&stru_1806D2758, v7);
      }
      sub_1800B27BC((volatile signed __int32 **)&v9);
    }
  }
}
