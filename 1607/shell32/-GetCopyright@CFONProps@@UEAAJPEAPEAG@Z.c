/*
 * XREFs of ?GetCopyright@CFONProps@@UEAAJPEAPEAG@Z @ 0x1803EA840
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFONProps::GetCopyright(OLECHAR *this, unsigned __int16 **a2)
{
  return SHSysAllocString(this + 72, a2);
}
