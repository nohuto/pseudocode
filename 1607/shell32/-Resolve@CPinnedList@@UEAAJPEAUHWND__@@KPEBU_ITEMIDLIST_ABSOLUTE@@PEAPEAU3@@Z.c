/*
 * XREFs of ?Resolve@CPinnedList@@UEAAJPEAUHWND__@@KPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU3@@Z @ 0x18014FFB0
 * Callers:
 *     <none>
 * Callees:
 *     SHLogILFromFSIL @ 0x1800768F0 (SHLogILFromFSIL.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x180101B10 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?LoadShellLink@CPinList@@QEAAJPEAVPINENTRY@@PEAPEAUIShellLinkW@@@Z @ 0x180150E1C (-LoadShellLink@CPinList@@QEAAJPEAVPINENTRY@@PEAPEAUIShellLinkW@@@Z.c)
 *     ?Load@CPinList@@QEAAJPEAVCPinnedList@@@Z @ 0x180150F30 (-Load@CPinList@@QEAAJPEAVCPinnedList@@@Z.c)
 *     ?FindPidlOrAppID@CPinList@@QEAAPEAVPINENTRY@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAH@Z @ 0x1801511F0 (-FindPidlOrAppID@CPinList@@QEAAPEAVPINENTRY@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAH@Z.c)
 *     ??1CPinList@@QEAA@XZ @ 0x18015124C (--1CPinList@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?Save@CPinList@@QEAAJPEAVCPinnedList@@@Z @ 0x18047A1D0 (-Save@CPinList@@QEAAJPEAVCPinnedList@@@Z.c)
 *     _CacheAppIDInIDList @ 0x18047AF18 (_CacheAppIDInIDList.c)
 *     ?_DoNotifyPinListChange@CPinnedList@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x18047B3E8 (-_DoNotifyPinListChange@CPinnedList@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 */

__int64 __fastcall CPinnedList::Resolve(
        CPinnedList *this,
        HWND a2,
        unsigned int a3,
        const struct _ITEMIDLIST_ABSOLUTE *a4,
        struct _ITEMIDLIST_ABSOLUTE **a5)
{
  struct CPinnedList *v5; // r14
  __int64 v9; // rdx
  const struct _ITEMIDLIST_ABSOLUTE *v10; // rax
  const struct _ITEMIDLIST_ABSOLUTE *v11; // r15
  int v12; // ebx
  struct PINENTRY *PidlOrAppID; // rax
  LPVOID *v14; // rsi
  struct IShellLinkW *v15; // rdi
  struct _ITEMIDLIST_RELATIVE *v17; // rcx
  struct IShellLinkW *v18; // [rsp+28h] [rbp-30h] BYREF
  struct _ITEMIDLIST_RELATIVE *Src; // [rsp+30h] [rbp-28h] BYREF
  __int128 v20; // [rsp+38h] [rbp-20h] BYREF

  v5 = (CPinnedList *)((char *)this - 16);
  *a5 = 0LL;
  if ( (*(unsigned int (__fastcall **)(struct CPinnedList *))(*(_QWORD *)v5 + 112LL))(v5) )
    return 2147942405LL;
  v10 = (const struct _ITEMIDLIST_ABSOLUTE *)SHLogILFromFSIL((__int64)a4, v9);
  if ( v10 )
    a4 = v10;
  v11 = v10;
  v20 = 0LL;
  v12 = CPinList::Load((CPinList *)&v20, v5);
  if ( v12 >= 0 )
  {
    PidlOrAppID = CPinList::FindPidlOrAppID((CPinList *)&v20, a4, 0LL);
    v14 = (LPVOID *)PidlOrAppID;
    if ( PidlOrAppID )
    {
      v12 = CPinList::LoadShellLink((CPinList *)&v20, PidlOrAppID, &v18);
      if ( v12 >= 0 )
      {
        v15 = v18;
        v12 = ((__int64 (__fastcall *)(struct IShellLinkW *, HWND, _QWORD))v18->lpVtbl->Resolve)(v18, a2, a3);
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
                  &v18);
          if ( v12 >= 0 )
          {
            v12 = 1;
            if ( !((unsigned int (__fastcall *)(struct IShellLinkW *))v18->lpVtbl->GetIDList)(v18) )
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
                    v17 = Src;
                    *v14 = Src;
                    v12 = SHILClone(v17, a5);
                  }
                }
              }
            }
            ((void (__fastcall *)(struct IShellLinkW *))v18->lpVtbl->Release)(v18);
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
