/*
 * XREFs of ?GetAllApplicationsByAppID@CImmersiveAppArray@@UEAAJPEBGPEAPEAUIObjectArray@@@Z @ 0x1800C1C50
 * Callers:
 *     ?GetAllApplicationsByAppIDSafe@CApplicationManager@@UEAAJPEBGPEAPEAUIObjectArray@@@Z @ 0x18007C1E0 (-GetAllApplicationsByAppIDSafe@CApplicationManager@@UEAAJPEBGPEAPEAUIObjectArray@@@Z.c)
 * Callees:
 *     ?QueryInterface@CEnumerableObjectCollection@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180076540 (-QueryInterface@CEnumerableObjectCollection@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@CEnumerableObjectCollection@@UEAAKXZ @ 0x180076720 (-Release@CEnumerableObjectCollection@@UEAAKXZ.c)
 *     ?AddObject@CEnumerableObjectCollection@@UEAAJPEAUIUnknown@@@Z @ 0x180076920 (-AddObject@CEnumerableObjectCollection@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?IsEqualByAppId@CImmersiveApp@@UEAAJPEBGPEAH@Z @ 0x180095C90 (-IsEqualByAppId@CImmersiveApp@@UEAAJPEBGPEAH@Z.c)
 *     ?GetAt@CImmersiveAppArray@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1800C1EE0 (-GetAt@CImmersiveAppArray@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Run@?$CTaskWrapper@V_lambda_c2fd7731c5ae0d37e65ea73be67c0f1b_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1800C1F20 (-Run@-$CTaskWrapper@V_lambda_c2fd7731c5ae0d37e65ea73be67c0f1b_@@@ComTaskPool@Internal@Windows@@U.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CImmersiveAppArray::GetAllApplicationsByAppID(
        CImmersiveAppArray *this,
        const WCHAR *a2,
        struct IObjectArray **a3)
{
  char v6; // r15
  int v7; // edi
  char *v8; // rax
  CEnumerableObjectCollection *v9; // rbx
  HRESULT (__fastcall *v10)(CEnumerableObjectCollection *, const struct _GUID *, void **); // rax
  HRESULT Interface; // eax
  __int64 (__fastcall *v12)(CEnumerableObjectCollection *); // rax
  __int64 (__fastcall *v13)(CImmersiveAppArray *, char **); // rax
  int v14; // eax
  unsigned int v15; // ebx
  HRESULT (__fastcall *v16)(CEnumerableObjectCollection *, const struct _GUID *, void **); // rax
  HRESULT v17; // eax
  CEnumerableObjectCollection *v18; // rcx
  void (*v19)(void); // rax
  __int64 (__fastcall *v21)(CImmersiveAppArray *__hidden, unsigned int, const struct _GUID *, void **); // rax
  int v22; // eax
  ULONG (__cdecl *Release)(IUnknown *__hidden); // rax
  int v24; // eax
  __int64 (__fastcall *v25)(CEnumerableObjectCollection *, struct IUnknown *); // rax
  int v26; // eax
  struct IUnknown *v27; // rcx
  struct IUnknown *v28; // [rsp+30h] [rbp-20h] BYREF
  CEnumerableObjectCollection *v29[3]; // [rsp+38h] [rbp-18h] BYREF
  char *v30; // [rsp+A0h] [rbp+50h] BYREF
  int v31; // [rsp+A8h] [rbp+58h] BYREF

  v29[1] = (CEnumerableObjectCollection *)-2LL;
  *a3 = 0LL;
  v6 = 0;
  v29[0] = 0LL;
  v7 = -2147024882;
  v8 = (char *)operator new(0x48uLL, (const struct std::nothrow_t *)&std::nothrow);
  v9 = (CEnumerableObjectCollection *)v8;
  v30 = v8;
  if ( v8 )
  {
    *(_QWORD *)v8 = &CEnumerableObjectCollection::`vftable'{for `IObjectCollection'};
    *((_QWORD *)v8 + 1) = &CEnumerableObjectCollection::`vftable'{for `IEnumObjects'};
    *((_QWORD *)v8 + 2) = &CEnumerableObjectCollection::`vftable'{for `IEnumUnknown'};
    *((_DWORD *)v8 + 6) = 1;
    *(_QWORD *)(v8 + 28) = 4LL;
    *((_QWORD *)v8 + 5) = 0LL;
    *((_QWORD *)v8 + 6) = 0LL;
    *((_QWORD *)v8 + 7) = 0LL;
    *((_QWORD *)v8 + 8) = 0LL;
  }
  else
  {
    v9 = 0LL;
  }
  if ( v9 )
  {
    v10 = **(HRESULT (__fastcall ***)(CEnumerableObjectCollection *, const struct _GUID *, void **))v9;
    if ( v10 == CEnumerableObjectCollection::QueryInterface )
      Interface = CEnumerableObjectCollection::QueryInterface(
                    v9,
                    &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
                    (void **)v29);
    else
      Interface = v10(v9, &GUID_5632b1a4_e38a_400a_928a_d4cd63230295, (void **)v29);
    v7 = Interface;
    v12 = *(__int64 (__fastcall **)(CEnumerableObjectCollection *))(*(_QWORD *)v9 + 16LL);
    if ( v12 == CEnumerableObjectCollection::Release )
      CEnumerableObjectCollection::Release(v9);
    else
      v12(v9);
  }
  if ( v7 >= 0 )
  {
    v13 = *(__int64 (__fastcall **)(CImmersiveAppArray *, char **))(*(_QWORD *)this + 24LL);
    v14 = (char *)v13 == (char *)Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_c2fd7731c5ae0d37e65ea73be67c0f1b_>::Run
        ? Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_c2fd7731c5ae0d37e65ea73be67c0f1b_>::Run(this, &v30)
        : v13(this, &v30);
    v7 = v14;
    v15 = 0;
    if ( v14 >= 0 )
    {
      do
      {
        if ( v15 >= (unsigned int)v30 )
          break;
        v28 = 0LL;
        v21 = *(__int64 (__fastcall **)(CImmersiveAppArray *__hidden, unsigned int, const struct _GUID *, void **))(*(_QWORD *)this + 32LL);
        if ( v21 == CImmersiveAppArray::GetAt )
          v22 = CImmersiveAppArray::GetAt(this, v15, &GUID_8b14e88b_5663_4caf_b196_c31479262831, (void **)&v28);
        else
          v22 = v21(this, v15, &GUID_8b14e88b_5663_4caf_b196_c31479262831, (void **)&v28);
        if ( v22 >= 0 )
        {
          Release = v28->__vftable[3].Release;
          v24 = (char *)Release == (char *)CImmersiveApp::IsEqualByAppId
              ? CImmersiveApp::IsEqualByAppId((LPCWCH *)v28, a2, &v31)
              : ((__int64 (__fastcall *)(struct IUnknown *, const WCHAR *, int *))Release)(v28, a2, &v31);
          if ( v24 >= 0 && v31 )
          {
            v25 = *(__int64 (__fastcall **)(CEnumerableObjectCollection *, struct IUnknown *))(*(_QWORD *)v29[0] + 40LL);
            if ( v25 == CEnumerableObjectCollection::AddObject )
              v26 = CEnumerableObjectCollection::AddObject(v29[0], v28);
            else
              v26 = v25(v29[0], v28);
            v7 = v26;
            v6 = 1;
          }
        }
        v27 = v28;
        if ( v28 )
        {
          v28 = 0LL;
          ((void (__fastcall *)(struct IUnknown *))v27->Release)(v27);
        }
        ++v15;
      }
      while ( v7 >= 0 );
      if ( v7 >= 0 )
      {
        if ( !v6 )
          v7 = -2147319765;
        if ( v7 >= 0 )
        {
          v16 = **(HRESULT (__fastcall ***)(CEnumerableObjectCollection *, const struct _GUID *, void **))v29[0];
          if ( v16 == CEnumerableObjectCollection::QueryInterface )
            v17 = CEnumerableObjectCollection::QueryInterface(
                    v29[0],
                    &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
                    (void **)a3);
          else
            v17 = v16(v29[0], &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9, (void **)a3);
          v7 = v17;
        }
      }
    }
  }
  v18 = v29[0];
  if ( v29[0] )
  {
    v29[0] = 0LL;
    v19 = *(void (**)(void))(*(_QWORD *)v18 + 16LL);
    if ( (char *)v19 == (char *)CEnumerableObjectCollection::Release )
      CEnumerableObjectCollection::Release(v18);
    else
      v19();
  }
  return (unsigned int)v7;
}
