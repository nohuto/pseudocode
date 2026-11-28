/*
 * XREFs of sub_180428690 @ 0x180428690
 * Callers:
 *     sub_180427840 @ 0x180427840 (sub_180427840.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802CCFD0 @ 0x1802CCFD0 (sub_1802CCFD0.c)
 *     sub_180428B30 @ 0x180428B30 (sub_180428B30.c)
 *     sub_18054D8F4 @ 0x18054D8F4 (sub_18054D8F4.c)
 *     sub_18054DF08 @ 0x18054DF08 (sub_18054DF08.c)
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall sub_180428690(__int64 a1, ITEMIDLIST *a2, __int64 a3, _QWORD *a4)
{
  HRESULT Service; // esi
  LPVOID v9; // rdi
  __int64 v10; // rdx
  LPITEMIDLIST v11; // rcx
  LPVOID v12; // rdi
  LPITEMIDLIST v13; // rdi
  void *v14; // r14
  void *v15; // rax
  LPITEMIDLIST ppidl; // [rsp+20h] [rbp-50h] BYREF
  IUnknown *punk; // [rsp+28h] [rbp-48h] BYREF
  LPVOID pv; // [rsp+30h] [rbp-40h] BYREF
  void *ppv; // [rsp+38h] [rbp-38h] BYREF
  __int64 v21; // [rsp+40h] [rbp-30h] BYREF
  __int64 v22; // [rsp+48h] [rbp-28h] BYREF
  LPITEMIDLIST v23; // [rsp+50h] [rbp-20h]
  __int64 v24; // [rsp+58h] [rbp-18h]
  int v25; // [rsp+60h] [rbp-10h] BYREF
  __int64 v26; // [rsp+68h] [rbp-8h]

  v26 = -2LL;
  ppv = 0LL;
  sub_1800CA7D0((__int64 *)&ppv);
  Service = PSCreateMemoryPropertyStore(&stru_1805F6738, &ppv);
  if ( Service >= 0 )
  {
    v21 = 0LL;
    LOWORD(v22) = 31;
    v23 = a2;
    Service = (*(__int64 (__fastcall **)(void *, __int128 *, __int64 *))(*(_QWORD *)ppv + 48LL))(
                ppv,
                &xmmword_1806B32F0,
                &v22);
    if ( Service >= 0 )
    {
      pv = 0LL;
      sub_180008184((__int64 *)&pv);
      if ( (int)sub_1802CCFD0(a3, (__int64)L"ParseWithStorageItem", (__int64)&unk_1806AA5F8, &pv) < 0 )
      {
        Service = sub_18054D8F4(ppv, &unk_1806B3308, 1LL);
      }
      else
      {
        punk = 0LL;
        v9 = pv;
        sub_180008184((__int64 *)&punk);
        Service = (*(__int64 (__fastcall **)(LPVOID, int *, const IID *, IUnknown **))(*(_QWORD *)v9 + 40LL))(
                    v9,
                    &v25,
                    &stru_1805F5EB8,
                    &punk);
        if ( Service >= 0 )
        {
          ppidl = 0LL;
          Service = SHGetIDListFromObject(punk, &ppidl);
          if ( Service >= 0 )
          {
            Service = sub_18054DF08(ppv, v10, ppidl);
            if ( Service >= 0 )
            {
              LOWORD(v22) = 19;
              LODWORD(v23) = v25;
              Service = (*(__int64 (__fastcall **)(void *, void *, __int64 *))(*(_QWORD *)ppv + 48LL))(
                          ppv,
                          &unk_1806B32C0,
                          &v22);
            }
          }
          v11 = ppidl;
          ppidl = 0LL;
          CoTaskMemFree(v11);
          if ( Service >= 0 )
          {
            ppidl = 0LL;
            v12 = pv;
            CoTaskMemFree(0LL);
            Service = (*(__int64 (__fastcall **)(LPVOID, LPITEMIDLIST *))(*(_QWORD *)v12 + 48LL))(v12, &ppidl);
            if ( Service >= 0 )
            {
              if ( ppidl )
              {
                LOWORD(v22) = 31;
              }
              else
              {
                v24 = 0LL;
                v22 = 1LL;
              }
              v23 = ppidl;
              Service = (*(__int64 (__fastcall **)(void *, __int128 *, __int64 *))(*(_QWORD *)ppv + 48LL))(
                          ppv,
                          &xmmword_1805F5DD8,
                          &v22);
            }
            CoTaskMemFree(ppidl);
            if ( Service >= 0 )
            {
              ppidl = 0LL;
              sub_180008184((__int64 *)&ppidl);
              if ( (**(int (__fastcall ***)(LPVOID, void *, LPITEMIDLIST *))pv)(pv, &unk_1806AAD20, &ppidl) >= 0 )
              {
                v13 = ppidl;
                sub_180008184(&v21);
                (*(void (__fastcall **)(LPITEMIDLIST, __int64 *))(*(_QWORD *)&v13->mkid.cb + 56LL))(v13, &v21);
              }
              sub_180008184((__int64 *)&ppidl);
            }
          }
        }
        sub_180008184((__int64 *)&punk);
      }
      sub_180008184((__int64 *)&pv);
      if ( Service >= 0 )
      {
        punk = (IUnknown *)0x100000001LL;
        pv = 0LL;
        Service = sub_180428B30(&punk, ppv, &pv, *(_QWORD *)(a1 + 48), ppidl);
        v14 = pv;
        if ( Service >= 0 )
        {
          if ( v21 )
          {
            punk = 0LL;
            sub_180008184((__int64 *)&punk);
            Service = IUnknown_QueryService(*(IUnknown **)(a1 + 8), &stru_1806A6020, &stru_1806C9600, (void **)&punk);
            if ( Service >= 0 )
              Service = ((__int64 (__fastcall *)(IUnknown *, void *, __int64))punk->__vftable[1].AddRef)(punk, v14, v21);
            sub_180008184((__int64 *)&punk);
          }
          if ( Service >= 0 )
          {
            v15 = v14;
            v14 = 0LL;
            pv = 0LL;
            *a4 = v15;
          }
        }
        pv = 0LL;
        CoTaskMemFree(v14);
      }
    }
    sub_180008184(&v21);
  }
  sub_1800CA7D0((__int64 *)&ppv);
  return (unsigned int)Service;
}
