/*
 * XREFs of ?find@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x180039914
 * Callers:
 *     ?CopyStateModel@CInFlightScenario@Diagnostics@Microsoft@@QEAAXAEAVCScenarioStateModel@23@AEAV?$shared_ptr@VCScenarioStateModel@Diagnostics@Microsoft@@@std@@@Z @ 0x180038F90 (-CopyStateModel@CInFlightScenario@Diagnostics@Microsoft@@QEAAXAEAVCScenarioStateModel@23@AEAV-$s.c)
 * Callees:
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAH_K0PEBG0@Z @ 0x18003C8D0 (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAH_K0PEBG0@Z.c)
 */

_QWORD *__fastcall std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::IFilter>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::IFilter>>>,0>>::find(
        __int64 a1,
        _QWORD *a2,
        _QWORD *a3)
{
  _QWORD *v3; // rsi
  __int64 *v7; // rdi
  _QWORD *v8; // rcx
  unsigned __int64 v9; // r8
  unsigned __int64 v10; // r9
  __int64 v11; // rdx
  bool i; // zf
  _QWORD *v13; // r9
  int v14; // eax
  int v15; // ecx
  _QWORD *result; // rax

  v3 = *(_QWORD **)a1;
  v7 = *(__int64 **)(*(_QWORD *)a1 + 8LL);
  while ( !*((_BYTE *)v7 + 25) )
  {
    if ( a3[3] < 8uLL )
      LODWORD(v13) = (_DWORD)a3;
    else
      v13 = (_QWORD *)*a3;
    if ( (int)std::wstring::compare((int)v7 + 32, (_DWORD)a2, v7[6], (_DWORD)v13, a3[2]) < 0 )
    {
      v7 = (__int64 *)v7[2];
    }
    else
    {
      v3 = v7;
      v7 = (__int64 *)*v7;
    }
  }
  if ( v3 == *(_QWORD **)a1 )
    goto LABEL_21;
  v8 = v3 + 4;
  v9 = v3[6];
  if ( v3[7] >= 8uLL )
    v8 = (_QWORD *)*v8;
  v10 = a3[2];
  v11 = v3[6];
  if ( v10 < v9 )
    v11 = a3[2];
  if ( a3[3] >= 8uLL )
    a3 = (_QWORD *)*a3;
  for ( i = v11 == 0; !i; i = v11 == 0 )
  {
    if ( *(_WORD *)a3 != *(_WORD *)v8 )
    {
      v14 = *(_WORD *)a3 < *(_WORD *)v8 ? -1 : 1;
      goto LABEL_19;
    }
    a3 = (_QWORD *)((char *)a3 + 2);
    v8 = (_QWORD *)((char *)v8 + 2);
    --v11;
  }
  v14 = 0;
LABEL_19:
  v15 = v14;
  if ( !v14 )
  {
    if ( v10 == v9 )
      goto LABEL_22;
    if ( v10 < v9 )
      goto LABEL_21;
    v15 = 1;
  }
  if ( v15 < 0 )
LABEL_21:
    v3 = *(_QWORD **)a1;
LABEL_22:
  result = a2;
  *a2 = v3;
  return result;
}
