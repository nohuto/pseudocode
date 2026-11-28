/*
 * XREFs of sub_18003BA38 @ 0x18003BA38
 * Callers:
 *     sub_18003B418 @ 0x18003B418 (sub_18003B418.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_18003B3B8 @ 0x18003B3B8 (sub_18003B3B8.c)
 *     sub_18003B4CC @ 0x18003B4CC (sub_18003B4CC.c)
 *     sub_18003B580 @ 0x18003B580 (sub_18003B580.c)
 *     sub_18005CB94 @ 0x18005CB94 (sub_18005CB94.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180134398 @ 0x180134398 (sub_180134398.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18003BA38(__int64 a1, __int64 a2, __int64 a3, IRawElementProviderSimple *a4)
{
  int v8; // eax
  unsigned int v9; // ebx
  LANGID ThreadUILanguage; // ax
  int v11; // eax
  const wchar_t *v12; // rbx
  const wchar_t *v13; // r14
  bool v14; // r12
  int v15; // eax
  HRESULT v16; // eax
  HRESULT v17; // eax
  HRESULT v18; // eax
  int (__fastcall *v19)(__int64); // rbx
  __int64 v21; // rdx
  void *retaddr; // [rsp+58h] [rbp+28h]
  IRawElementProviderSimple *pProvider; // [rsp+60h] [rbp+30h] BYREF

  if ( *(IRawElementProviderSimple **)(a1 + 40) != a4 )
  {
    pProvider = a4;
    sub_180007414(&pProvider);
    pProvider = *(IRawElementProviderSimple **)(a1 + 40);
    *(_QWORD *)(a1 + 40) = a4;
    sub_1800CE624(&pProvider);
  }
  *(_QWORD *)(a1 + 96) = a2;
  v8 = sub_1800C58B0(a1 + 72, a3, -1LL);
  v9 = v8;
  if ( v8 < 0 )
  {
    sub_1800E45D0(retaddr, 81LL, "shell\\twinui\\tabletmode\\lib\\coverwindowacc.cpp", (unsigned int)v8);
  }
  else
  {
    if ( *(_QWORD *)(a1 + 40) )
      return 0LL;
    ThreadUILanguage = GetThreadUILanguage();
    v11 = sub_18005CB94(ThreadUILanguage);
    v12 = L"TabletModeCoverWindow_EdgeActionCenter";
    v13 = L"TabletModeCoverWindow_EdgeSwitch";
    v14 = v11 != 0;
    pProvider = 0LL;
    if ( !v11 )
      v12 = L"TabletModeCoverWindow_EdgeSwitch";
    sub_180134398(&pProvider);
    v15 = sub_18003B4CC(0LL, (__int64)v12, a1 + 8, (__int64)&unk_1805EE428, &pProvider);
    v9 = v15;
    if ( v15 < 0 )
    {
      v21 = 92LL;
    }
    else
    {
      v15 = sub_18003B3B8((__int64 (__fastcall ****)(_QWORD, void *, __int64))&pProvider, a1 + 48);
      v9 = v15;
      if ( v15 < 0 )
      {
        v21 = 93LL;
      }
      else
      {
        v16 = UiaRaiseStructureChangedEvent(pProvider, StructureChangeType_ChildAdded, 0LL, 0);
        if ( v16 < 0 )
          sub_180145174(retaddr, 94LL, "shell\\twinui\\tabletmode\\lib\\coverwindowacc.cpp", (unsigned int)v16);
        sub_180134398(&pProvider);
        v15 = sub_18003B4CC(0LL, (__int64)L"TabletModeCoverWindow_EdgeTop", a1 + 8, (__int64)&unk_1805EE428, &pProvider);
        v9 = v15;
        if ( v15 < 0 )
        {
          v21 = 96LL;
        }
        else
        {
          v15 = sub_18003B3B8((__int64 (__fastcall ****)(_QWORD, void *, __int64))&pProvider, a1 + 56);
          v9 = v15;
          if ( v15 < 0 )
          {
            v21 = 97LL;
          }
          else
          {
            v17 = UiaRaiseStructureChangedEvent(pProvider, StructureChangeType_ChildAdded, 0LL, 0);
            if ( v17 < 0 )
              sub_180145174(retaddr, 98LL, "shell\\twinui\\tabletmode\\lib\\coverwindowacc.cpp", (unsigned int)v17);
            if ( !v14 )
              v13 = L"TabletModeCoverWindow_EdgeActionCenter";
            sub_180134398(&pProvider);
            v15 = sub_18003B4CC(0LL, (__int64)v13, a1 + 8, (__int64)&unk_1805EE428, &pProvider);
            v9 = v15;
            if ( v15 < 0 )
            {
              v21 = 100LL;
            }
            else
            {
              v15 = sub_18003B3B8((__int64 (__fastcall ****)(_QWORD, void *, __int64))&pProvider, a1 + 64);
              v9 = v15;
              if ( v15 >= 0 )
              {
                v18 = UiaRaiseStructureChangedEvent(pProvider, StructureChangeType_ChildAdded, 0LL, 0);
                if ( v18 < 0 )
                  sub_180145174(retaddr, 102LL, "shell\\twinui\\tabletmode\\lib\\coverwindowacc.cpp", (unsigned int)v18);
                v19 = *(int (__fastcall **)(__int64))(*(_QWORD *)(a1 + 24) + 32LL);
                if ( v19 == sub_18003B580 )
                  sub_18003B580(a1 + 24);
                else
                  v19(a1 + 24);
                sub_180134398(&pProvider);
                return 0LL;
              }
              v21 = 101LL;
            }
          }
        }
      }
    }
    sub_1800E45D0(retaddr, v21, "shell\\twinui\\tabletmode\\lib\\coverwindowacc.cpp", (unsigned int)v15);
    sub_180134398(&pProvider);
  }
  return v9;
}
