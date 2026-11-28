/*
 * XREFs of ?s_SetThumbnailStreamValue@CExtrinsicPropertyStore@@CAJPEAV1@AEBUtagPROPVARIANT@@@Z @ 0x1803E60E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800103E4 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z @ 0x1800C48FC (--4-$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z.c)
 */

__int64 __fastcall CExtrinsicPropertyStore::s_SetThumbnailStreamValue(
        struct CExtrinsicPropertyStore *a1,
        const struct tagPROPVARIANT *a2)
{
  __int64 result; // rax
  __int64 QuadPart; // rdx

  result = 2147942487LL;
  if ( !a2->vt )
  {
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)a1 + 28);
    *((_DWORD *)a1 + 58) = 3;
    return 0LL;
  }
  if ( a2->vt == 66 )
  {
    QuadPart = a2->hVal.QuadPart;
    if ( QuadPart )
    {
      Microsoft::WRL::ComPtr<IStream>::operator=((__int64 *)a1 + 28, QuadPart);
      *((_DWORD *)a1 + 58) = 2;
      return 0LL;
    }
  }
  return result;
}
