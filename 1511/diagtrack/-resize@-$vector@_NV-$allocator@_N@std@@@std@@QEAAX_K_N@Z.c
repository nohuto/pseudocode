/*
 * XREFs of ?resize@?$vector@_NV?$allocator@_N@std@@@std@@QEAAX_K_N@Z @ 0x1800761FC
 * Callers:
 *     ??$_Match@V?$allocator@V?$sub_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@@std@@@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@V12@@std@@QEAA_NPEAV?$match_results@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@V?$allocator@V?$sub_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@@2@@1@_N@Z @ 0x1800760A8 (--$_Match@V-$allocator@V-$sub_match@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@.c)
 *     ??$OnEvent@VCFakeSRWLock@DelayLoad@Performance@@@CEventSourceHandler@Performance@Windows@Microsoft@@QEAAJPEBU_EVENT_HEADER@@PEBXKAEA_NAEAV?$CDelayLoadedModule@VCFakeSRWLock@DelayLoad@Performance@@@DelayLoad@1@@Z @ 0x1800DD958 (--$OnEvent@VCFakeSRWLock@DelayLoad@Performance@@@CEventSourceHandler@Performance@Windows@Microso.c)
 *     ?_Do_capture_group@?$_Parser@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@@std@@AEAAXXZ @ 0x18010A51C (-_Do_capture_group@-$_Parser@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@s.c)
 * Callees:
 *     ?_Insert_n@?$vector@_NV?$allocator@_N@std@@@std@@QEAA?AV?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@V?$_Vb_const_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@_KAEB_N@Z @ 0x180076278 (-_Insert_n@-$vector@_NV-$allocator@_N@std@@@std@@QEAA-AV-$_Vb_iterator@U-$_Wrap_alloc@V-$allocat.c)
 *     ?erase@?$vector@_NV?$allocator@_N@std@@@std@@QEAA?AV?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@V?$_Vb_const_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@0@Z @ 0x1800DEAE4 (-erase@-$vector@_NV-$allocator@_N@std@@@std@@QEAA-AV-$_Vb_iterator@U-$_Wrap_alloc@V-$allocator@I.c)
 */

__int64 __fastcall std::vector<bool>::resize(unsigned __int64 *a1, unsigned __int64 a2)
{
  __int64 v2; // r8
  int v3; // r11d
  unsigned __int64 v4; // rcx
  __int64 result; // rax
  unsigned __int64 v6; // rdi
  _BYTE v7[16]; // [rsp+30h] [rbp-40h] BYREF
  __int128 v8; // [rsp+40h] [rbp-30h] BYREF
  __int128 v9; // [rsp+50h] [rbp-20h] BYREF
  _BYTE v10[16]; // [rsp+60h] [rbp-10h] BYREF

  v2 = a1[3];
  v3 = (int)a1;
  v7[0] = 0;
  if ( a2 <= v2 )
  {
    if ( a2 < v2 )
    {
      v6 = *a1;
      v9 = *a1;
      if ( v2 )
      {
        if ( v2 >= 0 )
          *(_QWORD *)&v9 = v6 + 4 * ((unsigned __int64)v2 >> 5);
        else
          *(_QWORD *)&v9 = -4LL - 4 * ((unsigned __int64)(-1 - v2) >> 5) + v6;
        *((_QWORD *)&v9 + 1) = v2 & 0x1F;
      }
      v8 = v6;
      if ( (a2 & 0x8000000000000000uLL) == 0LL )
        *(_QWORD *)&v8 = v8 + 4 * (a2 >> 5);
      else
        *(_QWORD *)&v8 = -4LL - 4 * ((-1LL - a2) >> 5) + v8;
      *((_QWORD *)&v8 + 1) = a2 & 0x1F;
      return std::vector<bool>::erase(a1, v10, &v8, &v9);
    }
  }
  else
  {
    v4 = *a1;
    v8 = v4;
    if ( v2 )
    {
      if ( v2 >= 0 )
        *(_QWORD *)&v8 = v4 + 4 * ((unsigned __int64)v2 >> 5);
      else
        *(_QWORD *)&v8 = -4LL - 4 * ((unsigned __int64)(-1 - v2) >> 5) + v4;
      *((_QWORD *)&v8 + 1) = v2 & 0x1F;
    }
    v9 = v8;
    return std::vector<bool>::_Insert_n(v3, (unsigned int)&v8, (unsigned int)&v9, (int)a2 - (int)v2, (__int64)v7);
  }
  return result;
}
