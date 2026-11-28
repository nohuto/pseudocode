/*
 * XREFs of ?InternalRelease@?$ComPtr@UIObjectWithQuerySource@@@WRL@Microsoft@@IEAAKXZ @ 0x180087CDC
 * Callers:
 *     ?AssocElementCreateAndInitForOpenWith@@YAJAEBU_GUID@@PEBGPEAUHKEY__@@10PEAPEAX@Z @ 0x18000E5B4 (-AssocElementCreateAndInitForOpenWith@@YAJAEBU_GUID@@PEBGPEAUHKEY__@@10PEAPEAX@Z.c)
 *     IInitializeCommand_InitializeWithQuerySource @ 0x18003CC10 (IInitializeCommand_InitializeWithQuerySource.c)
 *     AssocElemCreateForKey2 @ 0x1802AED10 (AssocElemCreateForKey2.c)
 * Callees:
 *     ?Release@CAssocShellElement@@UEAAKXZ @ 0x1800D6EF0 (-Release@CAssocShellElement@@UEAAKXZ.c)
 */

unsigned int __fastcall Microsoft::WRL::ComPtr<IObjectWithQuerySource>::InternalRelease(CAssocShellElement **a1)
{
  unsigned int result; // eax
  CAssocShellElement *v3; // rcx
  __int64 (*v4)(void); // rax

  result = 0;
  v3 = *a1;
  if ( v3 )
  {
    *a1 = 0LL;
    v4 = *(__int64 (**)(void))(*(_QWORD *)v3 + 16LL);
    if ( (char *)v4 == (char *)CAssocShellElement::Release )
    {
      return CAssocShellElement::Release(v3);
    }
    else if ( (char *)v4 == (char *)CAssocElement::Release )
    {
      return CAssocElement::Release(v3);
    }
    else
    {
      return v4();
    }
  }
  return result;
}
