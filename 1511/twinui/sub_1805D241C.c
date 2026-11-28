/*
 * XREFs of sub_1805D241C @ 0x1805D241C
 * Callers:
 *     sub_1805CEC50 @ 0x1805CEC50 (sub_1805CEC50.c)
 *     sub_1805CECF0 @ 0x1805CECF0 (sub_1805CECF0.c)
 *     sub_1805D00F4 @ 0x1805D00F4 (sub_1805D00F4.c)
 *     sub_1805D05F4 @ 0x1805D05F4 (sub_1805D05F4.c)
 *     sub_1805D0744 @ 0x1805D0744 (sub_1805D0744.c)
 *     sub_1805D0868 @ 0x1805D0868 (sub_1805D0868.c)
 *     sub_1805D2C30 @ 0x1805D2C30 (sub_1805D2C30.c)
 * Callees:
 *     sub_1800E4BD8 @ 0x1800E4BD8 (sub_1800E4BD8.c)
 *     sub_1800E847C @ 0x1800E847C (sub_1800E847C.c)
 *     sub_18021D04C @ 0x18021D04C (sub_18021D04C.c)
 *     sub_1802235B4 @ 0x1802235B4 (sub_1802235B4.c)
 *     sub_1804D815C @ 0x1804D815C (sub_1804D815C.c)
 *     sub_180541C50 @ 0x180541C50 (sub_180541C50.c)
 *     sub_1805CF074 @ 0x1805CF074 (sub_1805CF074.c)
 *     sub_1805CF308 @ 0x1805CF308 (sub_1805CF308.c)
 *     sub_1805CFF48 @ 0x1805CFF48 (sub_1805CFF48.c)
 *     sub_1805D1098 @ 0x1805D1098 (sub_1805D1098.c)
 *     sub_1805D1958 @ 0x1805D1958 (sub_1805D1958.c)
 *     sub_1805D1F4C @ 0x1805D1F4C (sub_1805D1F4C.c)
 *     sub_1805D2810 @ 0x1805D2810 (sub_1805D2810.c)
 *     sub_1805D2FE4 @ 0x1805D2FE4 (sub_1805D2FE4.c)
 */

int __fastcall sub_1805D241C(__int64 a1)
{
  PVOID *v2; // rcx
  int v3; // edi
  __int64 v4; // rax
  unsigned __int8 v5; // si
  __int64 v6; // rdx
  __int64 v7; // r9
  unsigned __int8 v8; // bp
  PVOID *v9; // r11
  int v10; // eax
  __int64 v11; // r9
  __int64 v12; // r11
  int v13; // r10d
  const EVENT_DESCRIPTOR *v14; // rdx
  __int64 v16; // [rsp+20h] [rbp-38h]

  v2 = (PVOID *)RequestContext;
  v3 = 4;
  if ( RequestContext != &RequestContext
    && (*((_BYTE *)RequestContext + 108) & 2) != 0
    && *((_BYTE *)RequestContext + 105) >= 4u )
  {
    sub_18021D04C(*((_QWORD *)RequestContext + 12), 0xEu, (__int64)&stru_1806DCAB0);
    v2 = (PVOID *)RequestContext;
  }
  v4 = *(_QWORD *)(a1 + 688);
  if ( !*(_BYTE *)(v4 + 12) && !*(_BYTE *)(a1 + 552) )
    return v4;
  v5 = *(_BYTE *)(a1 + 552);
  if ( v2 != &RequestContext && (*((_BYTE *)v2 + 108) & 2) != 0 && *((_BYTE *)v2 + 105) >= 4u )
    sub_1802235B4((__int64)v2[12], 0xFu, (__int64)&stru_1806DCAB0, v5);
  sub_1805CF074(a1 + 544, *(HWND *)(a1 + 536));
  if ( *(_BYTE *)(*(_QWORD *)(a1 + 688) + 12LL) )
  {
    if ( RequestContext != &RequestContext
      && (*((_BYTE *)RequestContext + 108) & 2) != 0
      && *((_BYTE *)RequestContext + 105) >= 4u )
    {
      sub_18021D04C(*((_QWORD *)RequestContext + 12), 0x10u, (__int64)&stru_1806DCAB0);
    }
    sub_1805CF074(a1 + 592, *(HWND *)(a1 + 536));
  }
  v8 = *(_BYTE *)(*(_QWORD *)(a1 + 688) + 12LL)
    && (unsigned int)sub_1805CFF48(a1) == 1
    && (!*(_BYTE *)(v7 + 1) || !*(_DWORD *)(v7 + 8));
  v9 = (PVOID *)RequestContext;
  if ( RequestContext != &RequestContext
    && (*((_BYTE *)RequestContext + 108) & 2) != 0
    && *((_BYTE *)RequestContext + 105) >= 4u )
  {
    v10 = sub_1805CFF48(a1);
    sub_1805D2FE4(
      *(_QWORD *)(v12 + 96),
      *(unsigned __int8 *)(v11 + 12),
      v10 == 1,
      v8,
      *(unsigned __int8 *)(v11 + 12),
      v10 == 1,
      *(unsigned __int8 *)(v11 + 1),
      v13);
    v9 = (PVOID *)RequestContext;
  }
  switch ( *(_DWORD *)(a1 + 456) )
  {
    case 1:
      sub_1805D1958(a1, v5);
      goto LABEL_33;
    case 2:
      sub_1805D1098(a1, v5);
      goto LABEL_33;
    case 8:
      sub_1805D1F4C(a1, v5, v8);
LABEL_33:
      v9 = (PVOID *)RequestContext;
      break;
  }
  if ( *(_BYTE *)(*(_QWORD *)(a1 + 688) + 12LL) && !*(_BYTE *)(a1 + 465) )
  {
    if ( v9 != &RequestContext && (*((_BYTE *)v9 + 108) & 2) != 0 && *((_BYTE *)v9 + 105) >= 4u )
      sub_18021D04C((__int64)v9[12], 0x12u, (__int64)&stru_1806DCAB0);
    LOBYTE(v6) = v8;
    sub_1805D2810(a1, v6);
    v9 = (PVOID *)RequestContext;
  }
  if ( v9 != &RequestContext && (*((_BYTE *)v9 + 108) & 2) != 0 && *((_BYTE *)v9 + 105) >= 4u )
  {
    LODWORD(v16) = v5;
    sub_180541C50((TRACEHANDLE)v9[12], 0x13u, &stru_1806DCAB0, *(unsigned __int8 *)(*(_QWORD *)(a1 + 688) + 1LL), v16);
  }
  sub_1805CF308(
    (DirectUI::Element *)a1,
    (__int64)L"eDeviceList",
    *(_BYTE *)(*(_QWORD *)(a1 + 688) + 1LL) != 0 ? 1 : -3,
    v5);
  if ( !*(_BYTE *)(a1 + 462) )
  {
    if ( (qword_18075F640 & 0x8000) != 0 )
      sub_1800E4BD8(RegHandle, &stru_180658D70, **(_BYTE **)(a1 + 688) != 0);
    *(_BYTE *)(a1 + 462) = 1;
  }
  if ( RequestContext != &RequestContext
    && (*((_BYTE *)RequestContext + 108) & 2) != 0
    && *((_BYTE *)RequestContext + 105) >= 4u )
  {
    sub_18021D04C(*((_QWORD *)RequestContext + 12), 0x14u, (__int64)&stru_1806DCAB0);
  }
  sub_1804D815C((DirectUI::Element *)a1, a1);
  v4 = *(_QWORD *)(a1 + 688);
  if ( !*(_BYTE *)(v4 + 12) || *(_BYTE *)(a1 + 463) )
    return v4;
  if ( (qword_18075F640 & 0x8000) == 0 )
    goto LABEL_68;
  if ( !*(_BYTE *)(v4 + 1) || !*(_BYTE *)(v4 + 12) || !*(_DWORD *)(v4 + 4) )
    goto LABEL_66;
  if ( *(_DWORD *)(a1 + 456) == 1 )
  {
    v3 = 1;
    goto LABEL_67;
  }
  if ( *(_DWORD *)(a1 + 456) == 2 )
  {
    v3 = 2;
    goto LABEL_67;
  }
  if ( *(_DWORD *)(a1 + 456) != 4 )
  {
    if ( *(_DWORD *)(a1 + 456) == 8 )
    {
      v3 = 8;
      goto LABEL_67;
    }
LABEL_66:
    v3 = 0;
  }
LABEL_67:
  sub_1800E4BD8(RegHandle, &stru_180658F90, v3);
LABEL_68:
  v4 = *(_QWORD *)(a1 + 688);
  *(_BYTE *)(a1 + 463) = 1;
  if ( *(_BYTE *)(v4 + 2) )
  {
    if ( *(_DWORD *)(a1 + 456) == 1 )
    {
      if ( (qword_18075F640 & 0x100000000LL) != 0 )
      {
        v14 = (const EVENT_DESCRIPTOR *)&unk_1806593D0;
        goto LABEL_75;
      }
    }
    else if ( *(_DWORD *)(a1 + 456) == 2 && (qword_18075F640 & 0x100000000LL) != 0 )
    {
      v14 = (const EVENT_DESCRIPTOR *)&unk_180658F30;
LABEL_75:
      LODWORD(v4) = sub_1800E847C((unsigned int)(*(_DWORD *)(a1 + 456) - 1), v14, *(const wchar_t **)(a1 + 256));
    }
  }
  return v4;
}
