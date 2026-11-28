/*
 * XREFs of ?Next@CContainerIterator@@QEAA_NPEAPEAUIShellItem2@@@Z @ 0x180377B64
 * Callers:
 *     ?Execute@ShellPlaceholderLinkVerb@@UEAAJXZ @ 0x180377780 (-Execute@ShellPlaceholderLinkVerb@@UEAAJXZ.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800249FC (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800253E8 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?NextItem@CContainerIterator@@SAJPEAUIEnumShellItems@@PEAPEAUIShellItem2@@@Z @ 0x1803358E0 (-NextItem@CContainerIterator@@SAJPEAUIEnumShellItems@@PEAPEAUIShellItem2@@@Z.c)
 */

char __fastcall CContainerIterator::Next(CContainerIterator *this, struct IShellItem2 **a2)
{
  char v4; // si
  struct IEnumShellItems **v5; // rdi
  __int64 v6; // rcx
  int v7; // eax
  __int64 v8; // rcx
  int v9; // eax
  HRESULT Instance; // eax
  struct IEnumShellItems *v11; // rcx
  __int64 v12; // rcx
  bool v13; // sf
  int v14; // eax
  struct IShellItem2 *v16; // [rsp+30h] [rbp-20h] BYREF
  int v17; // [rsp+38h] [rbp-18h] BYREF
  int v18; // [rsp+3Ch] [rbp-14h] BYREF
  int v19; // [rsp+40h] [rbp-10h] BYREF

  *a2 = 0LL;
  v4 = 0;
  if ( !*(_DWORD *)this )
  {
    while ( !v4 )
    {
      v5 = (struct IEnumShellItems **)((char *)this + 16);
      if ( !*((_QWORD *)this + 2) )
      {
        if ( !*((_QWORD *)this + 1) )
        {
          v6 = *((_QWORD *)this + 3);
          if ( v6 )
          {
            v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, char *))(*(_QWORD *)v6 + 32LL))(
                   v6,
                   0LL,
                   &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                   (char *)this + 8);
            v8 = *((_QWORD *)this + 3);
            *(_DWORD *)this = v7;
            (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v8 + 56LL))(v8, 0LL);
          }
          else
          {
            *(_DWORD *)this = 1;
          }
        }
        if ( *(_DWORD *)this )
          return v4;
        *(_DWORD *)this = (*(__int64 (__fastcall **)(_QWORD, _QWORD, const GUID *, GUID *, char *))(**((_QWORD **)this + 1)
                                                                                                  + 24LL))(
                            *((_QWORD *)this + 1),
                            0LL,
                            &BHID_EnumItems,
                            &GUID_70629033_e363_4a28_a567_0db78006e6d7,
                            (char *)this + 16);
      }
      if ( !*(_DWORD *)this )
      {
        do
        {
          v9 = CContainerIterator::NextItem(*v5, &v16);
          *(_DWORD *)this = v9;
          if ( v9 )
            break;
          if ( ((int (__fastcall *)(struct IShellItem2 *, __int64, int *))v16->lpVtbl->GetAttributes)(
                 v16,
                 537460736LL,
                 &v17) >= 0
            && v17 == 0x20000000 )
          {
            if ( *((_QWORD *)this + 3) )
              Instance = 0;
            else
              Instance = CoCreateInstance(
                           &CLSID_EnumerableObjectCollection,
                           0LL,
                           1u,
                           &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
                           (LPVOID *)this + 3);
            *(_DWORD *)this = Instance;
            if ( Instance >= 0 )
              *(_DWORD *)this = (*(__int64 (__fastcall **)(_QWORD, struct IShellItem2 *))(**((_QWORD **)this + 3) + 40LL))(
                                  *((_QWORD *)this + 3),
                                  v16);
            ++*((_QWORD *)this + 4);
          }
          else if ( ((int (__fastcall *)(struct IShellItem2 *, __int64, int *))v16->lpVtbl->GetAttributes)(
                      v16,
                      0x80000LL,
                      &v18) >= 0
                 && v18 != 0x80000 )
          {
            v4 = 1;
            *a2 = v16;
            v16 = 0LL;
          }
          SafeRelease<IUpdatableItemSet>((__int64 *)&v16);
        }
        while ( !v4 );
        if ( !*(_DWORD *)this )
          continue;
        v11 = *v5;
        *v5 = 0LL;
        if ( v11 )
          ((void (__fastcall *)(struct IEnumShellItems *))v11->lpVtbl->Release)(v11);
        SafeRelease<IShellItemArray>((__int64 *)this + 1);
        if ( *(int *)this >= 0 )
        {
          v12 = *((_QWORD *)this + 3);
          if ( !v12
            || (v13 = (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v12 + 24LL))(v12, &v19) < 0, v14 = v19, v13) )
          {
            v14 = 0;
          }
          if ( v14 )
            *(_DWORD *)this = 0;
          if ( !*(_DWORD *)this )
            continue;
        }
      }
      return v4;
    }
  }
  return v4;
}
