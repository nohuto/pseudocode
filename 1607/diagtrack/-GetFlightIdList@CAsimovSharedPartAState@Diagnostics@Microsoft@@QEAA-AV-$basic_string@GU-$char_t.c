/*
 * XREFs of ?GetFlightIdList@CAsimovSharedPartAState@Diagnostics@Microsoft@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18001BA80
 * Callers:
 *     ?AddRenderTimePartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVCAsimovSharedPartAState@23@@Z @ 0x18002B420 (-AddRenderTimePartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVCAsimovSharedPartAState@2.c)
 * Callees:
 *     ?_Copy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_K0@Z @ 0x18002D9B0 (-_Copy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_K0@Z.c)
 *     ?erase@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_K0@Z @ 0x18002E948 (-erase@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_K0@Z.c)
 *     ?copy@?$char_traits@G@std@@SAPEAGPEAGPEBG_K@Z @ 0x180047A78 (-copy@-$char_traits@G@std@@SAPEAGPEAGPEBG_K@Z.c)
 *     ?erase@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_K@Z @ 0x18007B9D0 (-erase@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_K@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 *__fastcall Microsoft::Diagnostics::CAsimovSharedPartAState::GetFlightIdList(__int64 a1, __int64 *a2)
{
  struct _Mtx_internal_imp_t *v4; // rsi
  int v5; // eax
  __int64 *v6; // r14
  _WORD *v7; // rax
  unsigned __int64 v8; // rdi
  _WORD *v9; // rax
  int v10; // eax
  __int64 *v12; // rcx
  __int64 *v13; // rax

  v4 = (struct _Mtx_internal_imp_t *)(a1 + 304);
  v5 = _Mtx_lock((_Mtx_t)(a1 + 304));
  if ( v5 )
    std::_Throw_C_error(v5);
  v6 = (__int64 *)(a1 + 384);
  a2[3] = 7LL;
  a2[2] = 0LL;
  if ( (unsigned __int64)a2[3] >= 8 )
    v7 = (_WORD *)*a2;
  else
    v7 = a2;
  *v7 = 0;
  v8 = *(_QWORD *)(a1 + 400);
  if ( a2 == v6 )
  {
    std::wstring::erase(a2, v8);
    std::wstring::erase(a2, 0LL, 0LL);
    goto LABEL_12;
  }
  if ( v8 > 0x7FFFFFFFFFFFFFFELL )
    std::_Xlength_error("string too long");
  if ( a2[3] < v8 )
  {
    std::wstring::_Copy(a2, v8, a2[2]);
    if ( !v8 )
      goto LABEL_12;
  }
  else if ( !v8 )
  {
    a2[2] = 0LL;
    if ( (unsigned __int64)a2[3] >= 8 )
      v9 = (_WORD *)*a2;
    else
      v9 = a2;
    *v9 = 0;
    goto LABEL_12;
  }
  if ( (unsigned __int64)v6[3] >= 8 )
    v6 = (__int64 *)*v6;
  if ( (unsigned __int64)a2[3] < 8 )
    v12 = a2;
  else
    v12 = (__int64 *)*a2;
  std::char_traits<unsigned short>::copy(v12, v6, v8);
  a2[2] = v8;
  if ( (unsigned __int64)a2[3] < 8 )
    v13 = a2;
  else
    v13 = (__int64 *)*a2;
  *((_WORD *)v13 + v8) = 0;
LABEL_12:
  v10 = _Mtx_unlock(v4);
  if ( v10 )
    std::_Throw_C_error(v10);
  return a2;
}
