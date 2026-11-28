/*
 * XREFs of BuildTrusteeWithObjectsAndSidW @ 0x1800EAD20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __stdcall BuildTrusteeWithObjectsAndSidW(
        PTRUSTEE_W pTrustee,
        POBJECTS_AND_SID pObjSid,
        GUID *pObjectGuid,
        GUID *pInheritedObjectGuid,
        PSID pSid)
{
  *(_QWORD *)&pTrustee->TrusteeForm = 3LL;
  pTrustee->pMultipleTrustee = 0LL;
  pTrustee->MultipleTrusteeOperation = NO_MULTIPLE_TRUSTEE;
  pTrustee->ptstrName = (LPWCH)pObjSid;
  pObjSid->ObjectsPresent = 0;
  pObjSid->ObjectTypeGuid = 0u;
  pObjSid->InheritedObjectTypeGuid = 0u;
  if ( pObjectGuid )
  {
    pObjSid->ObjectsPresent = 1;
    pObjSid->ObjectTypeGuid = *pObjectGuid;
  }
  if ( pInheritedObjectGuid )
  {
    pObjSid->ObjectsPresent |= 2u;
    pObjSid->InheritedObjectTypeGuid = *pInheritedObjectGuid;
  }
  pObjSid->pSid = (SID *)pSid;
}
