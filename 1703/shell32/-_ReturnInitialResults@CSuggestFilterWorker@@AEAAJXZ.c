/*
 * XREFs of ?_ReturnInitialResults@CSuggestFilterWorker@@AEAAJXZ @ 0x1802D4918
 * Callers:
 *     ?_GetFilters@CSuggestFilterWorker@@AEAAJPEAUIShellFolder3@@U_tagpropertykey@@@Z @ 0x1802D3F68 (-_GetFilters@CSuggestFilterWorker@@AEAAJPEAUIShellFolder3@@U_tagpropertykey@@@Z.c)
 * Callees:
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x180026A70 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     DPA_Sort @ 0x180093F50 (DPA_Sort.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x1801A3048 (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_DeDupeResults@CSuggestFilterWorker@@AEAAJXZ @ 0x1802D3B78 (-_DeDupeResults@CSuggestFilterWorker@@AEAAJXZ.c)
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
  void *v12; // rcx
  void *v14; // [rsp+20h] [rbp-38h] BYREF
  int v15; // [rsp+28h] [rbp-30h] BYREF

  Instance = (*(__int64 (__fastcall **)(_QWORD, int *))(**(_QWORD **)(lParam + 120) + 24LL))(
               *(_QWORD *)(lParam + 120),
               &v15);
  if ( Instance >= 0 )
  {
    if ( v15 > 1 )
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
          v14 = 0LL;
          Instance = -2147467259;
          if ( *(_QWORD *)(lParam + 152) )
          {
            Instance = CMarshaledInterface::_Unmarshal(
                         (CMarshaledInterface *)(lParam + 152),
                         &GUID_7c32fa17_30a4_42d5_b7da_ffe8fcfcce45,
                         &v14,
                         1);
            if ( Instance >= 0 )
            {
              v11 = v14;
              *(_DWORD *)(lParam + 84) = 1;
              (*(void (__fastcall **)(void *))(*(_QWORD *)v11 + 48LL))(v11);
              v12 = v14;
              *(_DWORD *)(lParam + 84) = 0;
              (*(void (__fastcall **)(void *))(*(_QWORD *)v12 + 16LL))(v12);
            }
          }
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v6 + 16LL))(*v6);
          *v6 = 0LL;
        }
      }
    }
  }
  return (unsigned int)Instance;
}
