/*
 * XREFs of ?Resolve@CPinnedList@@UEAAJPEAUHWND__@@KPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU3@@Z @ 0x1803ED1C0
 * Callers:
 *     <none>
 * Callees:
 *     SHILAliasTranslate @ 0x180060020 (SHILAliasTranslate.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800C4748 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ??1CPinList@@QEAA@XZ @ 0x1802B77B8 (--1CPinList@@QEAA@XZ.c)
 *     ?FindPidlOrAppID@CPinList@@QEAAPEAVPINENTRY@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAH@Z @ 0x1803EB324 (-FindPidlOrAppID@CPinList@@QEAAPEAVPINENTRY@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAH@Z.c)
 *     ?Load@CPinList@@QEAAJPEAVCPinnedList@@@Z @ 0x1803EC03C (-Load@CPinList@@QEAAJPEAVCPinnedList@@@Z.c)
 *     ?LoadShellLink@CPinList@@QEAAJPEAVPINENTRY@@PEAPEAUIShellLinkW@@@Z @ 0x1803EC218 (-LoadShellLink@CPinList@@QEAAJPEAVPINENTRY@@PEAPEAUIShellLinkW@@@Z.c)
 *     ?Save@CPinList@@QEAAJPEAVCPinnedList@@@Z @ 0x1803ED3CC (-Save@CPinList@@QEAAJPEAVCPinnedList@@@Z.c)
 *     _CacheAppIDInIDList @ 0x1803EE0C0 (_CacheAppIDInIDList.c)
 *     ?_DoNotifyPinListChange@CPinnedList@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1803EE5C0 (-_DoNotifyPinListChange@CPinnedList@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 */

__int64 __fastcall CPinnedList::Resolve(
        CPinnedList *this,
        HWND a2,
        unsigned int a3,
        ITEMIDLIST *a4,
        struct _ITEMIDLIST_ABSOLUTE **a5)
{
  struct CPinnedList *v5; // r14
  __int64 v9; // rdx
  void *v11; // r15
  int v12; // ebx
  LPCITEMIDLIST *PidlOrAppID; // rax
  LPVOID *v14; // rsi
  struct IShellLinkW *v15; // rdi
  struct _ITEMIDLIST_RELATIVE *v16; // rcx
  struct IShellLinkW *v17; // [rsp+28h] [rbp-40h] BYREF
  struct _ITEMIDLIST_RELATIVE *Src; // [rsp+30h] [rbp-38h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-30h] BYREF
  __int128 v20; // [rsp+40h] [rbp-28h] BYREF

  v5 = (CPinnedList *)((char *)this - 16);
  *a5 = 0LL;
  if ( (*(unsigned int (__fastcall **)(struct CPinnedList *))(*(_QWORD *)v5 + 112LL))(v5) )
    return 2147942405LL;
  SHILAliasTranslate(a4, v9, 63, (LPITEMIDLIST *)&pv);
  v11 = pv;
  if ( pv )
    a4 = (ITEMIDLIST *)pv;
  v20 = 0LL;
  v12 = CPinList::Load((HDSA *)&v20, v5);
  if ( v12 >= 0 )
  {
    PidlOrAppID = CPinList::FindPidlOrAppID((HDSA *)&v20, a4, 0LL);
    v14 = (LPVOID *)PidlOrAppID;
    if ( PidlOrAppID )
    {
      v12 = CPinList::LoadShellLink((CPinList *)&v20, (struct PINENTRY *)PidlOrAppID, &v17);
      if ( v12 >= 0 )
      {
        v15 = v17;
        v12 = ((__int64 (__fastcall *)(struct IShellLinkW *, HWND, _QWORD))v17->lpVtbl->Resolve)(v17, a2, a3);
        if ( v12 )
        {
          if ( v12 >= 0 )
            v12 = -2147023673;
        }
        else
        {
          v12 = ((__int64 (__fastcall *)(struct IShellLinkW *, GUID *, struct IShellLinkW **))v15->lpVtbl->QueryInterface)(
                  v15,
                  &GUID_00000109_0000_0000_c000_000000000046,
                  &v17);
          if ( v12 >= 0 )
          {
            v12 = 1;
            if ( !((unsigned int (__fastcall *)(struct IShellLinkW *))v17->lpVtbl->GetIDList)(v17) )
            {
              v12 = ((__int64 (__fastcall *)(struct IShellLinkW *, struct _ITEMIDLIST_RELATIVE **))v15->lpVtbl->GetIDList)(
                      v15,
                      &Src);
              if ( v12 >= 0 )
              {
                if ( v12 )
                  v12 = -2147467259;
                if ( v12 >= 0 )
                {
                  v12 = CacheAppIDInIDList(Src, &Src);
                  if ( v12 >= 0 )
                  {
                    CoTaskMemFree(*v14);
                    v16 = Src;
                    *v14 = Src;
                    v12 = SHILClone(v16, a5);
                  }
                }
              }
            }
            ((void (__fastcall *)(struct IShellLinkW *))v17->lpVtbl->Release)(v17);
          }
        }
        ((void (__fastcall *)(struct IShellLinkW *))v15->lpVtbl->Release)(v15);
      }
    }
    else
    {
      v12 = -2147023728;
    }
    if ( !v12 && (int)CPinList::Save((CPinList *)&v20, v5) >= 0 )
      CPinnedList::_DoNotifyPinListChange(v5, 0LL, 0);
  }
  CoTaskMemFree(v11);
  CPinList::~CPinList((CPinList *)&v20);
  return (unsigned int)v12;
}
