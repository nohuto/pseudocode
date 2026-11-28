/*
 * XREFs of ??4?$vector@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@V?$allocator@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180440988
 * Callers:
 *     ??$ResultFromException@V_lambda_3aba66377589111f7a8a9fe5748db750_@@@wil@@YAJ$$QEAV_lambda_3aba66377589111f7a8a9fe5748db750_@@@Z @ 0x18043EC14 (--$ResultFromException@V_lambda_3aba66377589111f7a8a9fe5748db750_@@@wil@@YAJ$$QEAV_lambda_3aba66.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$_Uninit_copy@PEAU?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@PEAU12@V?$allocator@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@@2@@std@@YAPEAU?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@0@PEAU10@00AEAU?$_Wrap_alloc@V?$allocator@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@@std@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18043F7A8 (--$_Uninit_copy@PEAU-$pair@KV-$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@PEAU12@V-$al.c)
 *     ?_Buy@?$vector@V?$shared_ptr@UViewInfo@NotesManager@@@std@@V?$allocator@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@2@@std@@IEAA_N_K@Z @ 0x1804479D4 (-_Buy@-$vector@V-$shared_ptr@UViewInfo@NotesManager@@@std@@V-$allocator@V-$shared_ptr@UViewInfo@.c)
 *     ?_Destroy@?$vector@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@V?$allocator@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@@2@@std@@IEAAXPEAU?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@2@0@Z @ 0x180448808 (-_Destroy@-$vector@U-$pair@KV-$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@V-$allocator.c)
 */

__int64 *__fastcall std::vector<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback>>>::operator=(
        __int64 *a1,
        __int64 *a2)
{
  __int64 v4; // rdi
  __int64 v5; // r12
  __int64 v6; // rax
  unsigned __int64 v7; // rcx
  __int64 v8; // rsi
  unsigned __int64 v9; // r15
  __int64 v10; // r15
  __int64 v11; // r15
  __int64 v12; // r12
  __int64 v13; // rcx
  __int64 *v15; // [rsp+60h] [rbp+8h] BYREF

  v15 = a1;
  if ( a1 != a2 )
  {
    v4 = *a2;
    v5 = a2[1];
    if ( *a2 == v5 )
    {
      std::vector<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback>>>::_Destroy(a1, *a1);
      v6 = *a1;
LABEL_20:
      a1[1] = v6;
      return a1;
    }
    v7 = (v5 - v4) >> 4;
    v8 = *a1;
    v9 = (a1[1] - *a1) >> 4;
    if ( v7 <= v9 )
    {
      while ( v4 != v5 )
      {
        *(_DWORD *)v8 = *(_DWORD *)v4;
        v10 = *(_QWORD *)(v4 + 8);
        if ( *(_QWORD *)(v8 + 8) != v10 )
        {
          v15 = *(__int64 **)(v4 + 8);
          Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v15);
          v7 = *(_QWORD *)(v8 + 8);
          *(_QWORD *)(v8 + 8) = v10;
          if ( v7 )
            (*(void (__fastcall **)(unsigned __int64))(*(_QWORD *)v7 + 16LL))(v7);
        }
        v8 += 16LL;
        v4 += 16LL;
      }
      std::vector<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback>>>::_Destroy(v7, v8);
      v6 = *a1 + ((a2[1] - *a2) & 0xFFFFFFFFFFFFFFF0uLL);
      goto LABEL_20;
    }
    if ( v7 <= (a1[2] - v8) >> 4 )
    {
      v11 = v4 + 16 * v9;
      while ( v4 != v11 )
      {
        *(_DWORD *)v8 = *(_DWORD *)v4;
        v12 = *(_QWORD *)(v4 + 8);
        if ( *(_QWORD *)(v8 + 8) != v12 )
        {
          v15 = *(__int64 **)(v4 + 8);
          Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v15);
          v13 = *(_QWORD *)(v8 + 8);
          *(_QWORD *)(v8 + 8) = v12;
          if ( v13 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
        }
        v8 += 16LL;
        v4 += 16LL;
      }
      v6 = std::_Uninit_copy<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback>> *,std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback>> *,std::allocator<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback>>>>(
             v11,
             a2[1],
             a1[1]);
      goto LABEL_20;
    }
    if ( v8 )
    {
      std::vector<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback>>>::_Destroy(v7, *a1);
      operator delete((void *)*a1);
    }
    if ( (unsigned __int8)std::vector<std::shared_ptr<NotesManager::ViewInfo>>::_Buy(a1, (a2[1] - *a2) >> 4) )
    {
      try
      {
        a1[1] = std::_Uninit_copy<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback>> *,std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback>> *,std::allocator<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback>>>>(
                  *a2,
                  a2[1],
                  *a1);
      }
      catch ( ... )
      {
        std::vector<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback>>>::_Tidy(v15);
        throw;
      }
    }
  }
  return a1;
}
