/*
 * XREFs of ?SetHighContrastHint@LockTdlHelper@@QEAAXW4HighContrastHint@1@@Z @ 0x1802D81FC
 * Callers:
 *     ?UpdateTDLHelperContrastHint@LockScreenStatusAppList@Personalization@SystemSettings@@CAXXZ @ 0x18018DDF4 (-UpdateTDLHelperContrastHint@LockScreenStatusAppList@Personalization@SystemSettings@@CAXXZ.c)
 * Callees:
 *     ?Initialize@LockTdlHelper@@QEAAJXZ @ 0x1802D572C (-Initialize@LockTdlHelper@@QEAAJXZ.c)
 */

__int64 __fastcall LockTdlHelper::SetHighContrastHint(LockTdlHelper *a1, int a2, __int64 a3, const char *a4)
{
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  try
  {
    if ( a2 != *((_DWORD *)a1 + 26) )
    {
      *((_DWORD *)a1 + 26) = a2;
      result = LockTdlHelper::Initialize(a1);
    }
  }
  catch ( ... )
  {
    return wil::details::in1diag3::Log_CaughtException(
             retaddr,
             (void *)0x126,
             (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
             a4);
  }
  return result;
}
