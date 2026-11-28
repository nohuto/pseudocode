/*
 * XREFs of ?Init@CUserEventTimer@@QEAAJXZ @ 0x180334238
 * Callers:
 *     CUserEventTimer_CreateInstance @ 0x180334A20 (CUserEventTimer_CreateInstance.c)
 * Callees:
 *     DPA_Create @ 0x1800A9750 (DPA_Create.c)
 *     ?_CreateWindow@CUserEventTimer@@AEAAHXZ @ 0x180334468 (-_CreateWindow@CUserEventTimer@@AEAAHXZ.c)
 */

__int64 __fastcall CUserEventTimer::Init(CUserEventTimer *this)
{
  HDPA v3; // rax

  if ( !(unsigned int)CUserEventTimer::_CreateWindow(this) )
    return 2147500037LL;
  v3 = g_pfn_DPA_Create(4);
  *((_QWORD *)this + 2) = v3;
  if ( !v3 )
    return 2147942414LL;
  *((_DWORD *)this + 11) = 5000;
  return 0LL;
}
