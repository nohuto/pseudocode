/*
 * XREFs of ?FindUniqueName@CFSTransfer@@UEAAJPEBG00PEAPEAG@Z @ 0x18017ABA0
 * Callers:
 *     <none>
 * Callees:
 *     ?_FindUniqueName@CFSTransfer@@AEAAJPEBG000PEAPEAG@Z @ 0x18017B40C (-_FindUniqueName@CFSTransfer@@AEAAJPEBG000PEAPEAG@Z.c)
 */

__int64 __fastcall CFSTransfer::FindUniqueName(
        CFSTransfer *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        unsigned __int16 **ppwsz)
{
  const WCHAR *v6; // rdx

  *ppwsz = 0LL;
  v6 = (const WCHAR *)*((_QWORD *)this + 22);
  if ( v6 )
    return CFSTransfer::_FindUniqueName((CFSTransfer *)((char *)this - 24), v6, a2, a3, a4, ppwsz);
  else
    return 2147500037LL;
}
