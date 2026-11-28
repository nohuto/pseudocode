/*
 * XREFs of ?GetSource@CAssocElement@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800D35B0
 * Callers:
 *     IInitializeCommand_InitializeWithQuerySource @ 0x18003CC10 (IInitializeCommand_InitializeWithQuerySource.c)
 *     AssocKeyFromElement @ 0x1800D215C (AssocKeyFromElement.c)
 *     ?GetSource@CAssocPerceivedElement@@MEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802AC870 (-GetSource@CAssocPerceivedElement@@MEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CAssocElement::GetSource(CAssocElement *this, const struct _GUID *a2, void **a3)
{
  __int64 (__fastcall ***v3)(_QWORD, const struct _GUID *); // rcx

  *a3 = 0LL;
  v3 = (__int64 (__fastcall ***)(_QWORD, const struct _GUID *))*((_QWORD *)this + 3);
  if ( v3 )
    return (**v3)(v3, a2);
  else
    return 2147500034LL;
}
