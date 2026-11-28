/*
 * XREFs of ??$_Construct@PEAG@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXPEAGQEAGUinput_iterator_tag@1@@Z @ 0x18015FCD0
 * Callers:
 *     ?WStringToString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@6@@Z @ 0x180168CAC (-WStringToString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@DU-$char_traits@D@std@@.c)
 * Callees:
 *     ?push_back@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXD@Z @ 0x18004306C (-push_back@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXD@Z.c)
 */

const void **__fastcall std::string::_Construct<unsigned short *>(const void **a1, __int64 a2, _BYTE *a3)
{
  const void **result; // rax
  _BYTE *v5; // rbx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h] BYREF

  result = (const void **)&retaddr;
  v5 = (_BYTE *)a2;
  try
  {
    while ( v5 != a3 )
    {
      LOBYTE(a2) = *v5;
      result = std::string::push_back(a1, a2);
      v5 += 2;
    }
  }
  catch ( ... )
  {
    std::string::_Tidy_deallocate((__int64)a1);
    throw;
  }
  return result;
}
