/*
 * XREFs of ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x18002E240
 * Callers:
 *     ?GetBuildString@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18001D1F0 (-GetBuildString@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@GU-$char_traits@G@std@@V-$all.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800207CC (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@AEBV-$basic_string@GU-$char_traits@G@std.c)
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x1800208C0 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ?RecordIdentifyingEventHeaderProperties@CETWTrigger@Diagnostics@Microsoft@@QEAAXPEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@@Z @ 0x180023F30 (-RecordIdentifyingEventHeaderProperties@CETWTrigger@Diagnostics@Microsoft@@QEAAXPEBU_EVENT_RECOR.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x18002DB48 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@PEBG@Z @ 0x180032244 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_180032244.c)
 * Callees:
 *     ?_Copy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_K0@Z @ 0x18002D9B0 (-_Copy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_K0@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x18002E350 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     memcpy_0 @ 0x180052A14 (memcpy_0.c)
 */

__int64 __fastcall std::wstring::append(_QWORD *a1, char *a2, unsigned __int64 a3)
{
  _QWORD *v5; // rbx
  unsigned __int64 v6; // rdx
  char *v7; // rax
  _QWORD *v8; // r8
  char *v9; // rdi
  _QWORD *v10; // rcx
  _QWORD *v11; // rcx
  char *v13; // rax
  _WORD *v14; // rcx

  v5 = a1;
  if ( !a2 )
    goto LABEL_8;
  v6 = a1[3];
  v7 = v6 < 8 ? (char *)a1 : (char *)*a1;
  if ( a2 < v7 )
    goto LABEL_8;
  if ( v6 >= 8 )
    a1 = (_QWORD *)*a1;
  if ( (char *)a1 + 2 * v5[2] <= a2 )
  {
LABEL_8:
    v8 = (_QWORD *)v5[2];
    if ( -1 - (__int64)v8 <= a3 )
      std::_Xlength_error("string too long");
    if ( !a3 )
      return (__int64)v5;
    v9 = (char *)v8 + a3;
    if ( (unsigned __int64)v8 + a3 > 0x7FFFFFFFFFFFFFFELL )
      std::_Xlength_error("string too long");
    if ( v5[3] < (unsigned __int64)v9 )
    {
      std::wstring::_Copy((__int64)v5, (unsigned __int64)v8 + a3, v8);
      if ( !v9 )
        return (__int64)v5;
    }
    else if ( !v9 )
    {
      v5[2] = 0LL;
      if ( v5[3] < 8uLL )
        v14 = v5;
      else
        v14 = (_WORD *)*v5;
      *v14 = 0;
      return (__int64)v5;
    }
    if ( v5[3] < 8uLL )
      v10 = v5;
    else
      v10 = (_QWORD *)*v5;
    memcpy_0((char *)v10 + 2 * v5[2], a2, 2 * a3);
    v5[2] = v9;
    if ( v5[3] < 8uLL )
      v11 = v5;
    else
      v11 = (_QWORD *)*v5;
    *((_WORD *)v11 + (_QWORD)v9) = 0;
    return (__int64)v5;
  }
  if ( v6 < 8 )
    v13 = (char *)v5;
  else
    v13 = (char *)*v5;
  return std::wstring::append(v5, v5, (a2 - v13) >> 1, a3);
}
