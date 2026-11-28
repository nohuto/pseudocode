/*
 * XREFs of ?GetFlightIdList@CAsimovSharedPartAState@Diagnostics@Microsoft@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180036040
 * Callers:
 *     ?AddRenderTimePartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVCAsimovSharedPartAState@23@AEAVCRingBufferEventStore@23@@Z @ 0x1800485C0 (-AddRenderTimePartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVCAsimovSharedPartAState@2.c)
 * Callees:
 *     ?erase@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_K@Z @ 0x180046310 (-erase@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_K@Z.c)
 *     ?_Copy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_K@Z @ 0x180046370 (-_Copy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_K@Z.c)
 *     ?erase@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_K0@Z @ 0x1800468A8 (-erase@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_K0@Z.c)
 *     memcpy_0 @ 0x180088E58 (memcpy_0.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall Microsoft::Diagnostics::CAsimovSharedPartAState::GetFlightIdList(__int64 a1, _QWORD *a2)
{
  struct _Mtx_internal_imp_t *v4; // rdi
  int v5; // eax
  _QWORD *v6; // r14
  unsigned __int64 v7; // rsi
  _WORD *v8; // rax
  int v9; // eax
  void *v11; // rcx
  _QWORD *v12; // rax

  v4 = (struct _Mtx_internal_imp_t *)(a1 + 272);
  v5 = _Mtx_lock((_Mtx_t)(a1 + 272));
  if ( v5 )
    std::_Throw_C_error(v5);
  v6 = (_QWORD *)(a1 + 352);
  a2[2] = 0LL;
  a2[3] = 7LL;
  *(_WORD *)a2 = 0;
  v7 = -1LL;
  if ( v6[2] != -1LL )
    v7 = v6[2];
  if ( a2 == v6 )
  {
    std::wstring::erase(a2, v7);
    std::wstring::erase(a2, 0LL, 0LL);
  }
  else if ( v7 )
  {
    if ( a2[3] < v7 )
      std::wstring::_Copy(a2);
    if ( v6[3] >= 8uLL )
      v6 = (_QWORD *)*v6;
    if ( a2[3] < 8uLL )
      v11 = a2;
    else
      v11 = (void *)*a2;
    memcpy_0(v11, v6, 2 * v7);
    a2[2] = v7;
    if ( a2[3] < 8uLL )
      v12 = a2;
    else
      v12 = (_QWORD *)*a2;
    *((_WORD *)v12 + v7) = 0;
  }
  else
  {
    a2[2] = 0LL;
    if ( a2[3] >= 8uLL )
      v8 = (_WORD *)*a2;
    else
      v8 = a2;
    *v8 = 0;
  }
  v9 = _Mtx_unlock(v4);
  if ( v9 )
    std::_Throw_C_error(v9);
  return a2;
}
