/*
 * XREFs of ?_ReturnInitialResults@CSuggestFilterWorker@@AEAAJXZ @ 0x1802D24D4
 * Callers:
 *     ?_GetFilters@CSuggestFilterWorker@@AEAAJPEAUIShellFolder3@@U_tagpropertykey@@@Z @ 0x1802D1B24 (-_GetFilters@CSuggestFilterWorker@@AEAAJPEAUIShellFolder3@@U_tagpropertykey@@@Z.c)
 * Callees:
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x180090668 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     DPA_Sort @ 0x1800BC0B0 (DPA_Sort.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x1800BE00C (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?_DeDupeResults@CSuggestFilterWorker@@AEAAJXZ @ 0x1802D1728 (-_DeDupeResults@CSuggestFilterWorker@@AEAAJXZ.c)
 */

__int64 __fastcall CSuggestFilterWorker::_ReturnInitialResults(LPARAM lParam)
{
  const struct _GUID *v2; // rdx
  __int64 v3; // rcx
  int Instance; // ebx
  struct _DPA *v5; // rcx
  _QWORD *v6; // rsi
  int v7; // ebp
  __int64 v8; // r14
  _DWORD *v9; // rax
  int v10; // eax
  void *v11; // rcx
  int v12; // eax
  void *v13; // rcx
  void *v15; // [rsp+20h] [rbp-38h] BYREF
  int v16; // [rsp+28h] [rbp-30h] BYREF

  Instance = (*(__int64 (__fastcall **)(_QWORD, int *))(**(_QWORD **)(lParam + 120) + 24LL))(
               *(_QWORD *)(lParam + 120),
               &v16);
  if ( Instance >= 0 )
  {
    if ( v16 > 1 )
    {
      v5 = *(struct _DPA **)(lParam + 160);
      if ( v5 )
        g_pfn_DPA_Sort(v5, CSuggestFilterWorker::s_CompareFilter, lParam);
      Instance = CSuggestFilterWorker::_DeDupeResults(lParam);
    }
    if ( Instance >= 0 )
    {
      v6 = (_QWORD *)(lParam + 168);
      v7 = 0;
      Instance = CEnumerableObjectCollection::CreateInstance(v3, v2, (void **)(lParam + 168));
      if ( Instance >= 0 )
      {
        v8 = 0LL;
        do
        {
          v9 = *(_DWORD **)(lParam + 160);
          if ( v9 )
            LODWORD(v9) = *v9;
          if ( v7 >= (int)v9 )
            break;
          v10 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v6 + 40LL))(
                  *v6,
                  *(_QWORD *)(v8 + *(_QWORD *)(*(_QWORD *)(lParam + 160) + 8LL)));
          ++v7;
          v8 += 8LL;
          Instance = v10;
        }
        while ( v10 >= 0 );
        if ( Instance >= 0 )
        {
          v11 = 0LL;
          Instance = -2147467259;
          v15 = 0LL;
          if ( *(_QWORD *)(lParam + 152) )
          {
            v12 = CMarshaledInterface::_Unmarshal(
                    (CMarshaledInterface *)(lParam + 152),
                    &GUID_7c32fa17_30a4_42d5_b7da_ffe8fcfcce45,
                    &v15,
                    1);
            v11 = v15;
            Instance = v12;
          }
          if ( Instance >= 0 )
          {
            *(_DWORD *)(lParam + 84) = 1;
            (*(void (__fastcall **)(void *))(*(_QWORD *)v11 + 48LL))(v11);
            v13 = v15;
            *(_DWORD *)(lParam + 84) = 0;
            (*(void (__fastcall **)(void *))(*(_QWORD *)v13 + 16LL))(v13);
          }
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v6 + 16LL))(*v6);
          *v6 = 0LL;
        }
      }
    }
  }
  return (unsigned int)Instance;
}
