/*
 * XREFs of ?FindUniqueName@CFSTransfer@@UEAAJPEBG00PEAPEAG@Z @ 0x1803C7150
 * Callers:
 *     <none>
 * Callees:
 *     ?_FindUniqueName@CFSTransfer@@AEAAJPEBG000PEAPEAG@Z @ 0x1803CB5B8 (-_FindUniqueName@CFSTransfer@@AEAAJPEBG000PEAPEAG@Z.c)
 */

__int64 __fastcall CFSTransfer::FindUniqueName(
        CFSTransfer *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        unsigned __int16 **ppwsz)
{
  const unsigned __int16 *v6; // rdx
  __int64 result; // rax

  *ppwsz = 0LL;
  v6 = (const unsigned __int16 *)*((_QWORD *)this + 18);
  result = v6 == 0LL ? 0x80004005 : 0;
  if ( v6 )
    return CFSTransfer::_FindUniqueName((CFSTransfer *)((char *)this - 24), v6, a2, a3, a4, ppwsz);
  return result;
}
