/*
 * XREFs of ?GetCount@CPCSettingsEnum@@UEAAJPEAI@Z @ 0x1802DE3D0
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureIndexBase@CPCSettingsEnum@@AEAAJW4IndexOption@1@I@Z @ 0x18000A698 (-_EnsureIndexBase@CPCSettingsEnum@@AEAAJW4IndexOption@1@I@Z.c)
 */

__int64 __fastcall CPCSettingsEnum::GetCount(CPCSettingsEnum *this, unsigned int *a2)
{
  __int64 result; // rax

  *a2 = 0;
  result = CPCSettingsEnum::_EnsureIndexBase((__int64)this - 16, 0, 0);
  if ( (int)result >= 0 )
    *a2 = *((_DWORD *)this + 20);
  return result;
}
