/*
 * XREFs of sub_18046C930 @ 0x18046C930
 * Callers:
 *     <none>
 * Callees:
 *     sub_180456678 @ 0x180456678 (sub_180456678.c)
 *     sub_180468A04 @ 0x180468A04 (sub_180468A04.c)
 *     sub_180468A70 @ 0x180468A70 (sub_180468A70.c)
 *     sub_18046E280 @ 0x18046E280 (sub_18046E280.c)
 *     sub_18046E374 @ 0x18046E374 (sub_18046E374.c)
 *     sub_18046E5F4 @ 0x18046E5F4 (sub_18046E5F4.c)
 *     sub_18046E7F8 @ 0x18046E7F8 (sub_18046E7F8.c)
 *     sub_18046EB48 @ 0x18046EB48 (sub_18046EB48.c)
 *     sub_18046ED04 @ 0x18046ED04 (sub_18046ED04.c)
 *     sub_18046EE70 @ 0x18046EE70 (sub_18046EE70.c)
 *     sub_18046F2EC @ 0x18046F2EC (sub_18046F2EC.c)
 *     sub_18046F394 @ 0x18046F394 (sub_18046F394.c)
 *     sub_180547AA0 @ 0x180547AA0 (sub_180547AA0.c)
 */

__int64 __fastcall sub_18046C930(__int64 a1, __int64 a2)
{
  unsigned int v4; // edi
  __int64 v5; // rcx
  unsigned int v6; // r14d
  __int64 v7; // rbx
  unsigned int v8; // eax
  unsigned int v9; // eax
  __int64 v11; // rbx
  unsigned int v12; // ebp
  __int64 v13; // r8
  unsigned int v14; // eax
  __int64 v15; // r8
  __int64 v16; // rcx
  char v18; // [rsp+50h] [rbp+18h] BYREF

  v4 = 1;
  v6 = sub_180547AA0(a2);
  if ( !v6 )
  {
    if ( *(_DWORD *)(a2 + 8) != 256 || *(_QWORD *)(a2 + 16) != 13LL )
      return v4;
    if ( *(_BYTE *)(a1 - 291) )
    {
      if ( !DirectUI::Element::GetEnabled(*(DirectUI::Element **)(a1 - 112)) )
        return v4;
      sub_18046E280(a1 - 544);
    }
    else
    {
      if ( (unsigned __int8)sub_18046F394(v5, *(_QWORD *)(a1 + 48))
        || !DirectUI::Element::GetEnabled(*(DirectUI::Element **)(a1 + 112))
        || (int)sub_18046F2EC(a1 - 560, &v18) < 0 )
      {
        return v4;
      }
      v16 = a1 - 536;
      if ( v18 )
        sub_180468A70(v16, (__int64 (__fastcall *)(__int64))sub_18016C890);
      else
        sub_180468A04(v16, (__int64 (__fastcall *)(__int64))sub_18016FBE0);
    }
    return 0;
  }
  if ( !*(_BYTE *)(a1 - 291) )
  {
    if ( !*(_QWORD *)(a1 + 112)
      || !*(_QWORD *)(a1 + 160)
      || !(unsigned __int8)sub_180456678(*(_DWORD *)(a1 + 28)) && !*(_QWORD *)(a1 + 248) )
    {
      return v4;
    }
    v11 = a1 - 560;
    v12 = sub_18046E374(v11);
    if ( !v12 && (unsigned int)sub_18046ED04(v11, 0LL, v13, a2) != 1 )
      return v4;
    v14 = sub_18046E5F4(v11, v12, v6);
    if ( v14 == -1 )
      return v4;
    if ( v14 )
      return (unsigned int)sub_18046ED04(v11, v14, v15, a2);
    return 0;
  }
  if ( *(_QWORD *)(a1 - 144) )
  {
    if ( *(_QWORD *)(a1 - 112) )
    {
      if ( *(_QWORD *)(a1 - 80) )
      {
        v7 = a1 - 544;
        v8 = sub_18046EB48(v7);
        v9 = sub_18046E7F8(v7, v8, v6);
        if ( v9 != -1 )
          return (unsigned int)sub_18046EE70(v7, v9);
      }
    }
  }
  return v4;
}
