/*
 * XREFs of ?Resolve@CPinnedList@@UEAAJPEAUHWND__@@KPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU3@@Z @ 0x180101580
 * Callers:
 *     <none>
 * Callees:
 *     SHILAliasTranslate @ 0x18003CE20 (SHILAliasTranslate.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x180078108 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ??1CPinList@@QEAA@XZ @ 0x1801017B0 (--1CPinList@@QEAA@XZ.c)
 *     ?Load@CPinList@@QEAAJPEAVCPinnedList@@@Z @ 0x1801017E4 (-Load@CPinList@@QEAAJPEAVCPinnedList@@@Z.c)
 *     ?LoadShellLink@CPinList@@QEAAJPEAVPINENTRY@@PEAPEAUIShellLinkW@@@Z @ 0x1801019D8 (-LoadShellLink@CPinList@@QEAAJPEAVPINENTRY@@PEAPEAUIShellLinkW@@@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ?FindPidlOrAppID@CPinList@@QEAAPEAVPINENTRY@@PEBU_ITEMIDLIST_ABSOLUTE@@_NPEAH@Z @ 0x1801110C8 (-FindPidlOrAppID@CPinList@@QEAAPEAVPINENTRY@@PEBU_ITEMIDLIST_ABSOLUTE@@_NPEAH@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?Save@CPinList@@QEAAJPEAVCPinnedList@@@Z @ 0x1803F01B8 (-Save@CPinList@@QEAAJPEAVCPinnedList@@@Z.c)
 *     _CacheAppIDInIDList @ 0x1803F0E3C (_CacheAppIDInIDList.c)
 *     ?_DoNotifyPinListChange@CPinnedList@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1803F1300 (-_DoNotifyPinListChange@CPinnedList@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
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
  void *v10; // r15
  int v11; // ebx
  struct PINENTRY *PidlOrAppID; // rax
  LPVOID *v13; // rsi
  struct IShellLinkW *v14; // rdi
  struct _ITEMIDLIST_RELATIVE *v16; // rcx
  struct IShellLinkW *v17; // [rsp+28h] [rbp-40h] BYREF
  struct _ITEMIDLIST_RELATIVE *Src; // [rsp+30h] [rbp-38h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-30h] BYREF
  __int128 v20; // [rsp+40h] [rbp-28h] BYREF

  v5 = (CPinnedList *)((char *)this - 16);
  *a5 = 0LL;
  if ( (*(unsigned int (__fastcall **)(struct CPinnedList *))(*(_QWORD *)v5 + 112LL))(v5) )
    return 2147942405LL;
  SHILAliasTranslate(a4, v9, 31, (LPITEMIDLIST *)&pv);
  v10 = pv;
  if ( pv )
    a4 = (ITEMIDLIST *)pv;
  v20 = 0LL;
  v11 = CPinList::Load((CPinList *)&v20, v5);
  if ( v11 >= 0 )
  {
    PidlOrAppID = CPinList::FindPidlOrAppID((CPinList *)&v20, (const struct _ITEMIDLIST_ABSOLUTE *)a4, 0, 0LL);
    v13 = (LPVOID *)PidlOrAppID;
    if ( PidlOrAppID )
    {
      v11 = CPinList::LoadShellLink((CPinList *)&v20, PidlOrAppID, &v17);
      if ( v11 >= 0 )
      {
        v14 = v17;
        v11 = ((__int64 (__fastcall *)(struct IShellLinkW *, HWND, _QWORD))v17->lpVtbl->Resolve)(v17, a2, a3);
        if ( v11 )
        {
          if ( v11 >= 0 )
            v11 = -2147023673;
        }
        else
        {
          v11 = ((__int64 (__fastcall *)(struct IShellLinkW *, GUID *, struct IShellLinkW **))v14->lpVtbl->QueryInterface)(
                  v14,
                  &GUID_00000109_0000_0000_c000_000000000046,
                  &v17);
          if ( v11 >= 0 )
          {
            v11 = 1;
            if ( !((unsigned int (__fastcall *)(struct IShellLinkW *))v17->lpVtbl->GetIDList)(v17) )
            {
              v11 = ((__int64 (__fastcall *)(struct IShellLinkW *, struct _ITEMIDLIST_RELATIVE **))v14->lpVtbl->GetIDList)(
                      v14,
                      &Src);
              if ( v11 >= 0 )
              {
                if ( v11 )
                  v11 = -2147467259;
                if ( v11 >= 0 )
                {
                  v11 = CacheAppIDInIDList(Src, &Src);
                  if ( v11 >= 0 )
                  {
                    CoTaskMemFree(*v13);
                    v16 = Src;
                    *v13 = Src;
                    v11 = SHILClone(v16, a5);
                  }
                }
              }
            }
            ((void (__fastcall *)(struct IShellLinkW *))v17->lpVtbl->Release)(v17);
          }
        }
        ((void (__fastcall *)(struct IShellLinkW *))v14->lpVtbl->Release)(v14);
      }
    }
    else
    {
      v11 = -2147023728;
    }
    if ( !v11 && (int)CPinList::Save((CPinList *)&v20, v5) >= 0 )
      CPinnedList::_DoNotifyPinListChange(v5, 0LL, 0);
  }
  CoTaskMemFree(v10);
  CPinList::~CPinList((CPinList *)&v20);
  return (unsigned int)v11;
}
