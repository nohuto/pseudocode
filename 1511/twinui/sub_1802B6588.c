/*
 * XREFs of sub_1802B6588 @ 0x1802B6588
 * Callers:
 *     sub_1802B7288 @ 0x1802B7288 (sub_1802B7288.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1802B15B8 @ 0x1802B15B8 (sub_1802B15B8.c)
 *     sub_1802B18FC @ 0x1802B18FC (sub_1802B18FC.c)
 *     sub_1802B1CA4 @ 0x1802B1CA4 (sub_1802B1CA4.c)
 *     sub_1802B2144 @ 0x1802B2144 (sub_1802B2144.c)
 *     sub_1802B4A0C @ 0x1802B4A0C (sub_1802B4A0C.c)
 *     sub_1802B59E4 @ 0x1802B59E4 (sub_1802B59E4.c)
 *     sub_1802B6094 @ 0x1802B6094 (sub_1802B6094.c)
 *     sub_1802B6428 @ 0x1802B6428 (sub_1802B6428.c)
 *     sub_1802D4FCC @ 0x1802D4FCC (sub_1802D4FCC.c)
 */

__int64 __fastcall sub_1802B6588(__int64 a1)
{
  __int64 v1; // rsi
  ASSOC_FILTER v2; // ebx
  unsigned int v3; // r14d
  HRESULT v4; // eax
  IEnumAssocHandlers *v5; // rdi
  void *v6; // rax
  __int64 v7; // rdx
  IEnumAssocHandlers *v8; // rbx
  int v9; // edx
  __int64 v10; // rbx
  __int64 v11; // rax
  IEnumAssocHandlers *ppEnumHandler; // [rsp+50h] [rbp+20h] BYREF
  struct DirectUI::Element *v14; // [rsp+58h] [rbp+28h] BYREF

  v1 = a1;
  if ( !*(_BYTE *)(a1 + 417) || (*(_BYTE *)(a1 + 408) & 1) != 0 )
    v2 = ASSOC_FILTER_NONE;
  else
    v2 = 0x2000;
  v3 = 0;
  if ( !*(_BYTE *)(a1 + 424) )
  {
    ppEnumHandler = 0LL;
    if ( (*(_BYTE *)(a1 + 408) & 8) != 0 )
    {
      sub_180008184((__int64 *)&ppEnumHandler);
      v4 = SHELL32_926(*(_QWORD *)(v1 + 272), (unsigned int)v2, &unk_1806AA6E0, &ppEnumHandler);
    }
    else
    {
      sub_180008184((__int64 *)&ppEnumHandler);
      v4 = SHAssocEnumHandlers(*(PCWSTR *)(v1 + 272), v2, &ppEnumHandler);
    }
    if ( v4 >= 0 )
    {
      v14 = 0LL;
      while ( 1 )
      {
        v5 = ppEnumHandler;
        sub_180008184((__int64 *)&v14);
        if ( ((unsigned int (__fastcall *)(IEnumAssocHandlers *, __int64, struct DirectUI::Element **))v5->lpVtbl->Next)(
               v5,
               1LL,
               &v14) )
        {
          break;
        }
        if ( (int)sub_1802B6094(v1, (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))&v14) >= 0 )
          ++v3;
      }
      sub_180008184((__int64 *)&v14);
    }
    sub_180008184((__int64 *)&ppEnumHandler);
  }
  if ( !(*(_DWORD *)(v1 + 296) + *(_DWORD *)(v1 + 304) + *(_DWORD *)(v1 + 300)) )
  {
    if ( *(_BYTE *)(v1 + 423) )
      goto LABEL_20;
    *(_BYTE *)(v1 + 420) = 1;
    *(_DWORD *)(v1 + 428) |= 0x40u;
  }
  if ( !*(_BYTE *)(v1 + 423) )
  {
LABEL_21:
    *(_DWORD *)(v1 + 428) |= 0x80u;
    goto LABEL_22;
  }
LABEL_20:
  if ( (*(_BYTE *)(v1 + 428) & 0x20) != 0 )
    goto LABEL_21;
LABEL_22:
  if ( *(char *)(v1 + 428) < 0 && (int)sub_1802B6428(v1) >= 0 )
  {
    if ( (int)sub_1802B59E4(v1, &v14) < 0 )
      goto LABEL_37;
    v6 = operator new(0x18uLL, (const struct std::nothrow_t *)&unk_1805F6980);
    if ( v6 )
    {
      v8 = (IEnumAssocHandlers *)sub_1802B18FC((__int64)v6, *(_QWORD *)(v1 + 1496), 0LL, 16);
      ppEnumHandler = v8;
    }
    else
    {
      v8 = 0LL;
      ppEnumHandler = 0LL;
    }
    if ( v8 )
    {
      if ( (int)sub_1802B4A0C(v1 + 320, v7, &v14, &ppEnumHandler) >= 0 )
      {
        if ( (int)DirectUI::Element::Add(*(DirectUI::Element **)(v1 + 152), v14) >= 0 )
        {
          ++*(_DWORD *)(v1 + 304);
          ++v3;
          goto LABEL_37;
        }
        sub_1802B2144(v1 + 320, (__int64)&v14);
      }
      v8 = ppEnumHandler;
    }
    DirectUI::Element::Destroy(v14, 0);
    if ( v8 )
      sub_1802B1CA4((__int64 *)v8);
  }
  *(_DWORD *)(v1 + 428) &= 0xFFFFFF5F;
LABEL_37:
  if ( *(_DWORD *)(v1 + 308) )
    DirectUI::Element::SortChildren(
      *(DirectUI::Element **)(v1 + 160),
      (int (*)(const void *, const void *))sub_1802B83F0);
  if ( *(_DWORD *)(v1 + 304) )
    DirectUI::Element::SortChildren(
      *(DirectUI::Element **)(v1 + 152),
      (int (*)(const void *, const void *))sub_1802B83F0);
  if ( (*(_BYTE *)(v1 + 428) & 1) != 0 )
  {
    v9 = 1;
    if ( *(_QWORD *)(v1 + 336) )
    {
      v10 = 0LL;
      do
      {
        if ( (unsigned int)v10 >= *(_DWORD *)(v1 + 324) )
          break;
        v11 = *(_QWORD *)(v1 + 336);
        a1 = 3 * v10;
        if ( *(_DWORD *)(v11 + 24 * v10) == 1 )
          v9 = sub_1802B15B8((__int64)&ppEnumHandler, (DirectUI::Element **)(v11 + 8 + 24 * v10));
        v10 = (unsigned int)(v10 + 1);
      }
      while ( v9 );
    }
  }
  if ( (qword_18075F640 & 8) != 0 )
  {
    LOBYTE(a1) = *(_QWORD *)(v1 + 384) != 0LL;
    sub_1802D4FCC(
      a1,
      &unk_180658A68,
      (unsigned int)(*(_DWORD *)(v1 + 296) + *(_DWORD *)(v1 + 304) + *(_DWORD *)(v1 + 300)),
      (unsigned __int8)a1);
  }
  return v3;
}
