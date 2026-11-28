/*
 * XREFs of sub_180539EA8 @ 0x180539EA8
 * Callers:
 *     sub_18051AEE4 @ 0x18051AEE4 (sub_18051AEE4.c)
 * Callees:
 *     sub_18005810C @ 0x18005810C (sub_18005810C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180459368 @ 0x180459368 (sub_180459368.c)
 *     sub_18053B1D0 @ 0x18053B1D0 (sub_18053B1D0.c)
 *     sub_18053BC30 @ 0x18053BC30 (sub_18053BC30.c)
 *     sub_18053D80C @ 0x18053D80C (sub_18053D80C.c)
 *     sub_180540714 @ 0x180540714 (sub_180540714.c)
 */

void __fastcall sub_180539EA8(__int64 a1)
{
  __int64 v1; // rbx
  void *v3; // rcx
  void *v4; // rcx
  void *v5; // rcx
  HWND v6; // rcx
  __int64 v7; // rbp
  void *v8; // rbx
  DirectUI::Element *v9; // rcx
  struct HGADGET__ *DisplayNode; // rax
  DirectUI::NativeHWNDHost *v11; // rcx
  HICON v12; // rcx
  HICON v13; // rcx
  HICON v14; // rcx
  HICON v15; // rcx
  HICON v16; // rcx
  HICON v17; // rcx
  HICON v18; // rcx
  HICON v19; // rcx
  HICON v20; // rcx
  HICON v21; // rcx
  HMODULE v22; // rcx

  v1 = *(_QWORD *)(a1 + 392);
  *(_QWORD *)a1 = off_18069F308;
  if ( v1 )
  {
    v3 = *(void **)(v1 + 32);
    if ( v3 )
    {
      PowerSettingUnregisterNotification(v3);
      v4 = *(void **)(v1 + 24);
      *(_QWORD *)(v1 + 32) = 0LL;
      if ( v4 )
      {
        PowerSettingUnregisterNotification(v4);
        *(_QWORD *)(v1 + 24) = 0LL;
      }
    }
    v5 = *(void **)(a1 + 392);
    if ( v5 )
      operator delete(v5);
  }
  KillTimer(*(HWND *)(a1 + 64), 0x64uLL);
  KillTimer(*(HWND *)(a1 + 64), 0x65uLL);
  DeregisterShellHookWindow(*(HWND *)(a1 + 56));
  v6 = *(HWND *)(a1 + 64);
  if ( v6 )
    DestroyWindow(v6);
  v7 = *(_QWORD *)(a1 + 24);
  if ( v7 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(v7 + 8) + 56LL))(*(_QWORD *)(v7 + 8), *(_QWORD *)(a1 + 24));
    sub_18053BC30(*(_QWORD *)(a1 + 24));
  }
  v8 = *(void **)(a1 + 32);
  if ( v8 )
  {
    sub_18053D80C(*(_QWORD *)(a1 + 32));
    operator delete(v8);
  }
  if ( *(_QWORD *)(a1 + 400) )
    sub_180540714();
  if ( *(_QWORD *)(a1 + 232) )
    sub_180459368(a1 + 224);
  if ( *(_QWORD *)(a1 + 272) )
    sub_180459368(a1 + 264);
  v9 = *(DirectUI::Element **)(a1 + 48);
  if ( v9 )
  {
    DisplayNode = DirectUI::Element::GetDisplayNode(v9);
    ReleaseLayeredRef(DisplayNode);
    DirectUI::Element::Destroy(*(DirectUI::Element **)(a1 + 48), 1);
  }
  v11 = *(DirectUI::NativeHWNDHost **)(a1 + 40);
  if ( v11 )
    DirectUI::NativeHWNDHost::SyncDestroyWindow(v11);
  v12 = *(HICON *)(a1 + 152);
  if ( v12 )
    DestroyIcon(v12);
  v13 = *(HICON *)(a1 + 160);
  if ( v13 )
    DestroyIcon(v13);
  v14 = *(HICON *)(a1 + 120);
  if ( v14 )
    DestroyIcon(v14);
  v15 = *(HICON *)(a1 + 128);
  if ( v15 )
    DestroyIcon(v15);
  v16 = *(HICON *)(a1 + 136);
  if ( v16 )
    DestroyIcon(v16);
  v17 = *(HICON *)(a1 + 144);
  if ( v17 )
    DestroyIcon(v17);
  v18 = *(HICON *)(a1 + 168);
  if ( v18 )
    DestroyIcon(v18);
  v19 = *(HICON *)(a1 + 176);
  if ( v19 )
    DestroyIcon(v19);
  v20 = *(HICON *)(a1 + 184);
  if ( v20 )
    DestroyIcon(v20);
  v21 = *(HICON *)(a1 + 192);
  if ( v21 )
    DestroyIcon(v21);
  v22 = *(HMODULE *)(a1 + 112);
  if ( v22 )
    FreeLibrary(v22);
  sub_18053B1D0(a1 + 400);
  *(_QWORD *)(a1 + 264) = off_18061EB98;
  sub_180459368(a1 + 264);
  *(_QWORD *)(a1 + 224) = off_18061EB98;
  sub_180459368(a1 + 224);
  if ( *(int *)(a1 + 8) >= 0 )
  {
    sub_18005810C(&stru_18075DEA0);
    *(_DWORD *)(a1 + 8) = -2147024875;
  }
}
