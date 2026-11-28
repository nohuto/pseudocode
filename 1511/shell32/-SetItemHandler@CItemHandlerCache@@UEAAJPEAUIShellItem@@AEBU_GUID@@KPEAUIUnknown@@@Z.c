/*
 * XREFs of ?SetItemHandler@CItemHandlerCache@@UEAAJPEAUIShellItem@@AEBU_GUID@@KPEAUIUnknown@@@Z @ 0x18037ECD0
 * Callers:
 *     ?GetItemHandler@CItemHandlerCache@@UEAAJPEAUIShellItem@@AEBU_GUID@@KW4GIHFLAGS@@11PEAPEAX@Z @ 0x18037E850 (-GetItemHandler@CItemHandlerCache@@UEAAJPEAUIShellItem@@AEBU_GUID@@KW4GIHFLAGS@@11PEAPEAX@Z.c)
 * Callees:
 *     ?AppendItem@?$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z @ 0x1800B3610 (-AppendItem@-$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z.c)
 *     DSA_GetItemPtr @ 0x1800C0350 (DSA_GetItemPtr.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?IsProcessShutdownInProgress@@YA_NXZ @ 0x1800F0C10 (-IsProcessShutdownInProgress@@YA_NXZ.c)
 *     SHGetIDListFromObject @ 0x180106740 (SHGetIDListFromObject.c)
 *     ?Destroy@?$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAHXZ @ 0x180144EC0 (-Destroy@-$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAHXZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     ?Create@?$CDSA_Base@UHANDLERINFO@@@@QEAAHH@Z @ 0x18037E3EC (-Create@-$CDSA_Base@UHANDLERINFO@@@@QEAAHH@Z.c)
 *     ?DSA_ClearHandlerInfo@@YAHPEAUHANDLERINFO@@PEAX@Z @ 0x18037E490 (-DSA_ClearHandlerInfo@@YAHPEAUHANDLERINFO@@PEAX@Z.c)
 *     ?Search@?$CDSA_Base@UHANDLERINFO@@@@QEBAJPEBUHANDLERINFO@@HP6AH00_J@Z1IPEAH@Z @ 0x18037EC38 (-Search@-$CDSA_Base@UHANDLERINFO@@@@QEBAJPEBUHANDLERINFO@@HP6AH00_J@Z1IPEAH@Z.c)
 *     ?_PopulateConstituentItems@@YAJPEAUIShellItem@@PEAUHANDLERINFO@@@Z @ 0x18037FC00 (-_PopulateConstituentItems@@YAJPEAUIShellItem@@PEAUHANDLERINFO@@@Z.c)
 *     ?_RegisterNotifications@CItemHandlerCache@@AEAAJPEAUHANDLERINFO@@@Z @ 0x18037FE04 (-_RegisterNotifications@CItemHandlerCache@@AEAAJPEAUHANDLERINFO@@@Z.c)
 *     ??$_GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z @ 0x18050ABA0 (--$_GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CItemHandlerCache::SetItemHandler(
        CItemHandlerCache *this,
        struct IShellItem *a2,
        const struct _GUID *a3,
        char a4,
        struct IUnknown *punk)
{
  signed int Related; // esi
  _RTL_CRITICAL_SECTION *v8; // r15
  int v9; // r8d
  struct IShellItem *v10; // rcx
  __int64 v11; // r9
  int v12; // ebx
  _QWORD *ItemPtr; // rax
  __int64 v14; // rcx
  __int64 v16; // [rsp+28h] [rbp-69h]
  int i[2]; // [rsp+40h] [rbp-51h] BYREF
  BOOL v18[2]; // [rsp+48h] [rbp-49h] BYREF
  __int64 v19; // [rsp+50h] [rbp-41h] BYREF
  unsigned int p; // [rsp+60h] [rbp-31h] BYREF
  LPITEMIDLIST ppidl; // [rsp+68h] [rbp-29h] BYREF
  __int128 v22; // [rsp+70h] [rbp-21h]
  IUnknown *ppunk; // [rsp+80h] [rbp-11h] BYREF
  DWORD TickCount; // [rsp+88h] [rbp-9h]
  __int128 v25; // [rsp+90h] [rbp-1h] BYREF

  *(_QWORD *)i = a2;
  Related = -2147024809;
  if ( (a4 & 3) == 0 )
  {
    v8 = (_RTL_CRITICAL_SECTION *)((char *)this + 32);
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
    Related = *((_QWORD *)this + 2) ? 0 : !CDSA_Base<HANDLERINFO>::Create((HDSA *)this + 2, 10) ? 0x8007000E : 0;
    LeaveCriticalSection(v8);
    if ( Related >= 0 )
    {
      Related = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))punk->lpVtbl->QueryInterface)(
                  punk,
                  &GUID_00000003_0000_0000_c000_000000000046,
                  &v19);
      if ( Related >= 0 )
      {
        Related = _GetRelatedItem<IIdentityName>(
                    i[0],
                    0,
                    v9,
                    (unsigned int)&GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                    (__int64)v18);
        if ( Related >= 0 )
        {
          memset_0(&p, 0, 0x30uLL);
          v22 = (__int128)*a3;
          v25 = 0LL;
          IUnknown_Set(&ppunk, punk);
          TickCount = GetTickCount();
          HIDWORD(v25) = SHGlobalCounterGetValue(GLOBALCOUNTER_SYSTEMPIDLCHANGE);
          (*(void (__fastcall **)(_QWORD, __int64, unsigned int *))(**(_QWORD **)v18 + 40LL))(
            *(_QWORD *)v18,
            2147844096LL,
            &p);
          Related = SHGetIDListFromObject(*(IUnknown **)v18, &ppidl);
          if ( Related >= 0 )
          {
            Related = _PopulateConstituentItems(v10, (struct HANDLERINFO *)&p);
            if ( Related >= 0 )
            {
              Related = CItemHandlerCache::_RegisterNotifications(this, (struct HANDLERINFO *)&p);
              if ( Related >= 0 )
              {
                EnterCriticalSection(v8);
                v12 = -1;
                i[0] = -1;
                while ( (int)CDSA_Base<HANDLERINFO>::Search(
                               (HDSA *)this + 2,
                               (const struct HANDLERINFO *)&p,
                               v12 + 1,
                               v11,
                               1,
                               v16,
                               i) >= 0 )
                {
                  v12 = i[0];
                  ItemPtr = g_pfn_DSA_GetItemPtr(*((HDSA *)this + 2), i[0]);
                  v14 = ItemPtr[2] - *(_QWORD *)&a3->Data1;
                  if ( !v14 )
                    v14 = ItemPtr[3] - *(_QWORD *)a3->Data4;
                  if ( !v14 )
                    Related = -2147467259;
                }
                if ( Related >= 0 )
                {
                  Related = CDSA_Base<GROUP_ITEM_ENTRY>::AppendItem((HDSA *)this + 2, &p);
                  if ( Related >= 0 )
                    memset_0(&p, 0, 0x40uLL);
                }
                LeaveCriticalSection(v8);
              }
            }
          }
          DSA_ClearHandlerInfo(&p, 0LL);
          (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v18 + 16LL))(*(_QWORD *)v18);
          if ( (_QWORD)v25 && !IsProcessShutdownInProgress() )
            CDPA_Base<unsigned short,CTContainer_PolicyCoTaskMem>::Destroy((struct _DPA **)&v25);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
      }
    }
  }
  return (unsigned int)Related;
}
