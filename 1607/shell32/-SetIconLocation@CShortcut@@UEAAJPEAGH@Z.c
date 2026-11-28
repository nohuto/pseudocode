/*
 * XREFs of ?SetIconLocation@CShortcut@@UEAAJPEAGH@Z @ 0x18050B3E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CShortcut::SetIconLocation(CShortcut *this, unsigned __int16 *a2)
{
  if ( *((_DWORD *)this + 4) )
    return 2147942405LL;
  else
    return (*(__int64 (__fastcall **)(_QWORD, unsigned __int16 *))(**((_QWORD **)this + 10) + 136LL))(
             *((_QWORD *)this + 10),
             a2);
}
