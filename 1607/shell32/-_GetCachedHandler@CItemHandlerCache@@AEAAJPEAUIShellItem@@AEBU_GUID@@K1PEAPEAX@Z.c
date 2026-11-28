/*
 * XREFs of ?_GetCachedHandler@CItemHandlerCache@@AEAAJPEAUIShellItem@@AEBU_GUID@@K1PEAPEAX@Z @ 0x1803DBBA8
 * Callers:
 *     ?GetItemHandler@CItemHandlerCache@@UEAAJPEAUIShellItem@@AEBU_GUID@@KW4GIHFLAGS@@11PEAPEAX@Z @ 0x1803DAF10 (-GetItemHandler@CItemHandlerCache@@UEAAJPEAUIShellItem@@AEBU_GUID@@KW4GIHFLAGS@@11PEAPEAX@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x18005AF50 (DSA_GetItemPtr.c)
 *     ??$GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z @ 0x180081DAC (--$GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z.c)
 *     SHGetIDListFromObject @ 0x1800FD290 (SHGetIDListFromObject.c)
 *     ?Destroy@?$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAHXZ @ 0x18012C7C0 (-Destroy@-$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAHXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?Search@?$CDSA_Base@UHANDLERINFO@@@@QEBAJPEBUHANDLERINFO@@HP6AH00_J@Z1IPEAH@Z @ 0x1803DB2E8 (-Search@-$CDSA_Base@UHANDLERINFO@@@@QEBAJPEBUHANDLERINFO@@HP6AH00_J@Z1IPEAH@Z.c)
 *     ?_IsReentered@CItemHandlerCache@@AEAAHXZ @ 0x1803DBE40 (-_IsReentered@CItemHandlerCache@@AEAAHXZ.c)
 */

__int64 __fastcall CItemHandlerCache::_GetCachedHandler(
        CItemHandlerCache *this,
        struct IShellItem *a2,
        const struct _GUID *a3,
        __int64 a4,
        const struct _GUID *a5,
        void **a6)
{
  __int64 v9; // r8
  int Related; // ebx
  __int64 v11; // r9
  _QWORD *ItemPtr; // rbx
  DWORD TickCount; // eax
  __int64 (__fastcall ***v14)(_QWORD, const struct _GUID *, void **); // rcx
  __int64 v16; // [rsp+28h] [rbp-51h]
  int i; // [rsp+40h] [rbp-39h] BYREF
  IUnknown *punk; // [rsp+48h] [rbp-31h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-29h] BYREF
  LPITEMIDLIST ppidl; // [rsp+58h] [rbp-21h] BYREF
  __int128 v21; // [rsp+60h] [rbp-19h]
  __int128 v22; // [rsp+80h] [rbp+7h] BYREF

  *a6 = 0LL;
  if ( (unsigned int)CItemHandlerCache::_IsReentered(this) )
  {
    return (unsigned int)-2147467259;
  }
  else
  {
    Related = GetRelatedItem<IIdentityName>(
                (__int64)a2,
                0LL,
                v9,
                (__int64)&GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                &punk);
    if ( Related >= 0 )
    {
      memset_0(&pv, 0, 0x38uLL);
      v21 = (__int128)*a3;
      v22 = 0LL;
      HIDWORD(v22) = SHGlobalCounterGetValue(GLOBALCOUNTER_SYSTEMPIDLCHANGE);
      ((void (__fastcall *)(IUnknown *, __int64, LPVOID *))punk->lpVtbl[1].Release)(punk, 2147844096LL, &pv);
      Related = SHGetIDListFromObject(punk, &ppidl);
      if ( Related >= 0 )
      {
        EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
        Related = CDSA_Base<HANDLERINFO>::Search((HDSA *)this + 2, (const struct HANDLERINFO *)&pv, 0, v11, 3, v16, &i);
        if ( Related >= 0 )
        {
          ItemPtr = g_pfn_DSA_GetItemPtr(*((HDSA *)this + 2), i);
          TickCount = GetTickCount();
          v14 = (__int64 (__fastcall ***)(_QWORD, const struct _GUID *, void **))ItemPtr[4];
          *((_DWORD *)ItemPtr + 10) = TickCount;
          Related = (**v14)(v14, a5, a6);
        }
        LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
        CoTaskMemFree(ppidl);
      }
      CoTaskMemFree(pv);
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
      if ( (_QWORD)v22 )
        CDPA_Base<unsigned short,CTContainer_PolicyCoTaskMem>::Destroy((struct _DPA **)&v22);
    }
  }
  return (unsigned int)Related;
}
