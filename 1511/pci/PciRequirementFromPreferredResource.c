/*
 * XREFs of PciRequirementFromPreferredResource @ 0x1C003E1D4
 * Callers:
 *     PciPopulateBarRequirements @ 0x1C003F2FC (PciPopulateBarRequirements.c)
 * Callees:
 *     <none>
 */

ULONGLONG __fastcall PciRequirementFromPreferredResource(struct _CM_PARTIAL_RESOURCE_DESCRIPTOR *a1, __int64 a2)
{
  ULONGLONG result; // rax

  *(_BYTE *)a2 = 1;
  *(_BYTE *)(a2 + 1) = a1->Type;
  *(_BYTE *)(a2 + 2) = a1->ShareDisposition;
  *(_WORD *)(a2 + 4) = a1->Flags;
  *(_BYTE *)(a2 + 2) = a1->ShareDisposition;
  *(_DWORD *)(a2 + 8) = a1->u.Generic.Length;
  *(_DWORD *)(a2 + 12) = 1;
  *(_QWORD *)(a2 + 16) = a1->u.Generic.Start.QuadPart;
  result = a1->u.Generic.Start.QuadPart - 1 + RtlCmDecodeMemIoResource(a1, 0LL);
  *(_QWORD *)(a2 + 24) = result;
  return result;
}
