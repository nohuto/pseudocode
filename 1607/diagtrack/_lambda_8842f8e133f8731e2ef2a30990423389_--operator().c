/*
 * XREFs of _lambda_8842f8e133f8731e2ef2a30990423389_::operator() @ 0x18008A3E4
 * Callers:
 *     ?_Do_call@?$_Func_impl@V_lambda_8842f8e133f8731e2ef2a30990423389_@@V?$allocator@H@std@@_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@3@AEBV43@KPEAXK@std@@EEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@0$$QEAK$$QEAPEAX1@Z @ 0x18008B9D0 (-_Do_call@-$_Func_impl@V_lambda_8842f8e133f8731e2ef2a30990423389_@@V-$allocator@H@std@@_NAEBV-$b.c)
 * Callees:
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _TlgCreateWsz @ 0x180082C2C (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 *     ??$_Buynode@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAK@?$_Tree_comp_alloc@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@KU?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@2@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@PEAX@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@AEAK@Z @ 0x1800895DC (--$_Buynode@AEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAK@-$_Tree_comp_a.c)
 *     ??$_Insert_nohint@AEAU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@KU?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@1@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@PEAX@1@@Z @ 0x1800898B4 (--$_Insert_nohint@AEAU-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@K.c)
 */

char __fastcall lambda_8842f8e133f8731e2ef2a30990423389_::operator()(
        __int64 **a1,
        __int64 a2,
        WCHAR *a3,
        int a4,
        int *a5,
        int a6)
{
  const WCHAR *v8; // rdx
  UINT32 cData; // r10d
  LPCGUID v10; // r8
  LPCGUID v11; // r9
  __int64 *v12; // rbx
  __int64 v13; // rax
  __int64 v14; // r8
  int v16; // [rsp+30h] [rbp-78h] BYREF
  _BYTE v17[24]; // [rsp+38h] [rbp-70h] BYREF
  _BYTE pData[32]; // [rsp+50h] [rbp-58h] BYREF
  _BYTE v19[16]; // [rsp+70h] [rbp-38h] BYREF
  int *v20; // [rsp+80h] [rbp-28h]
  UINT32 v21; // [rsp+88h] [rbp-20h]
  int v22; // [rsp+8Ch] [rbp-1Ch]

  if ( a4 != 4 || a6 != 4 )
    return 0;
  v16 = *a5;
  if ( (unsigned int)hProvider > 4
    && (qword_1801CD860 & 0x100000) != 0
    && (qword_1801CD868 & 0x100000) == qword_1801CD868 )
  {
    if ( *((_QWORD *)a3 + 3) < 8uLL )
      v8 = a3;
    else
      v8 = *(const WCHAR **)a3;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v19, v8);
    v22 = 0;
    v20 = &v16;
    v21 = cData;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18016A8F3, v10, v11, cData, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  v12 = *a1;
  v13 = std::_Tree_comp_alloc<std::_Tmap_traits<std::wstring,unsigned long,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,unsigned long>>,0>>::_Buynode<std::wstring const &,unsigned long &>(
          (__int64)v12,
          a3,
          &v16);
  std::_Tree<std::_Tmap_traits<std::wstring,unsigned long,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,unsigned long>>,0>>::_Insert_nohint<std::pair<std::wstring const,unsigned long> &,std::_Tree_node<std::pair<std::wstring const,unsigned long>,void *> *>(
    v12,
    (__int64)v17,
    v14,
    (_QWORD *)(v13 + 32),
    v13);
  return 1;
}
