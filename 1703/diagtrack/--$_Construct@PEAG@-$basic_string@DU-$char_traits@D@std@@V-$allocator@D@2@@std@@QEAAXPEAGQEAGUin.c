/*
 * XREFs of ??$_Construct@PEAG@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXPEAGQEAGUinput_iterator_tag@1@@Z @ 0x180028980
 * Callers:
 *     ?WStringToString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@6@@Z @ 0x180026910 (-WStringToString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@DU-$char_traits@D@std@@.c)
 * Callees:
 *     ?_Grow@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA_N_K@Z @ 0x180028C68 (-_Grow@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA_N_K@Z.c)
 */

__int64 __fastcall std::string::_Construct<unsigned short *>(_QWORD *a1, char *a2, char *a3)
{
  char v6; // si
  _QWORD *v7; // rcx
  __int64 result; // rax

  try
  {
    while ( a2 != a3 )
    {
      v6 = *a2;
      if ( a1[2] == a1[3] )
        std::string::_Grow(a1);
      if ( a1[3] < 0x10uLL )
        v7 = a1;
      else
        v7 = (_QWORD *)*a1;
      *((_BYTE *)v7 + a1[2]++) = v6;
      result = a1[2];
      *((_BYTE *)v7 + result) = 0;
      a2 += 2;
    }
  }
  catch ( ... )
  {
    std::string::_Tidy_deallocate(a1);
    throw;
  }
  return result;
}
