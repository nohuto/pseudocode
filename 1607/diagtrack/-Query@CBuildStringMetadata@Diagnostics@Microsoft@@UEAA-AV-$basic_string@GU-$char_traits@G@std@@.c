/*
 * XREFs of ?Query@CBuildStringMetadata@Diagnostics@Microsoft@@UEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18003DF00
 * Callers:
 *     <none>
 * Callees:
 *     ?_Copy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_K0@Z @ 0x18002D9B0 (-_Copy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_K0@Z.c)
 *     ?erase@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_K0@Z @ 0x18002E948 (-erase@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_K0@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180052A14 (memcpy_0.c)
 *     ?erase@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_K@Z @ 0x18007B9D0 (-erase@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_K@Z.c)
 *     _TlgCreateWsz @ 0x180082C2C (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall Microsoft::Diagnostics::CBuildStringMetadata::Query(__int64 a1, _QWORD *a2)
{
  struct _Mtx_internal_imp_t *v4; // rbx
  int v5; // eax
  _QWORD *v6; // r14
  _WORD *v7; // rax
  unsigned __int64 v8; // rsi
  void *v9; // rcx
  _QWORD *v10; // rax
  int v11; // eax
  const WCHAR *v13; // rdx
  LPCGUID v14; // r8
  LPCGUID v15; // r9
  _WORD *v16; // rax
  _BYTE pData[32]; // [rsp+48h] [rbp-50h] BYREF
  _BYTE v18[16]; // [rsp+68h] [rbp-30h] BYREF

  v4 = (struct _Mtx_internal_imp_t *)(a1 + 40);
  v5 = _Mtx_lock((_Mtx_t)(a1 + 40));
  if ( v5 )
    std::_Throw_C_error(v5);
  if ( (unsigned int)hProvider > 4
    && (qword_1801CD860 & 0x100000) != 0
    && (qword_1801CD868 & 0x100000) == qword_1801CD868 )
  {
    v13 = (const WCHAR *)(a1 + 120);
    if ( *(_QWORD *)(a1 + 144) >= 8uLL )
      v13 = *(const WCHAR **)v13;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v18, v13);
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18016DF78, v14, v15, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  v6 = (_QWORD *)(a1 + 120);
  a2[3] = 7LL;
  a2[2] = 0LL;
  if ( a2[3] >= 8uLL )
    v7 = (_WORD *)*a2;
  else
    v7 = a2;
  *v7 = 0;
  v8 = v6[2];
  if ( a2 == v6 )
  {
    std::wstring::erase(a2, v8);
    std::wstring::erase(a2, 0LL, 0LL);
  }
  else
  {
    if ( v8 > 0x7FFFFFFFFFFFFFFELL )
      std::_Xlength_error("string too long");
    if ( a2[3] >= v8 )
    {
      if ( !v8 )
      {
        a2[2] = 0LL;
        if ( a2[3] < 8uLL )
          v16 = a2;
        else
          v16 = (_WORD *)*a2;
        *v16 = 0;
        goto LABEL_17;
      }
    }
    else
    {
      std::wstring::_Copy((__int64)a2, v8, (_QWORD *)a2[2]);
      if ( !v8 )
        goto LABEL_17;
    }
    if ( v6[3] >= 8uLL )
      v6 = (_QWORD *)*v6;
    if ( a2[3] < 8uLL )
      v9 = a2;
    else
      v9 = (void *)*a2;
    memcpy_0(v9, v6, 2 * v8);
    a2[2] = v8;
    if ( a2[3] < 8uLL )
      v10 = a2;
    else
      v10 = (_QWORD *)*a2;
    *((_WORD *)v10 + v8) = 0;
  }
LABEL_17:
  v11 = _Mtx_unlock(v4);
  if ( v11 )
    std::_Throw_C_error(v11);
  return a2;
}
