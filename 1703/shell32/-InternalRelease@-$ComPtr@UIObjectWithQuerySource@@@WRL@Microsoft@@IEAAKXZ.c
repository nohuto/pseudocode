/*
 * XREFs of ?InternalRelease@?$ComPtr@UIObjectWithQuerySource@@@WRL@Microsoft@@IEAAKXZ @ 0x1800068E4
 * Callers:
 *     IInitializeCommand_InitializeWithQuerySource @ 0x180006740 (IInitializeCommand_InitializeWithQuerySource.c)
 *     ?AssocElementCreateAndInitForOpenWith@@YAJAEBU_GUID@@PEBGPEAUHKEY__@@10PEAPEAX@Z @ 0x1801824F4 (-AssocElementCreateAndInitForOpenWith@@YAJAEBU_GUID@@PEBGPEAUHKEY__@@10PEAPEAX@Z.c)
 *     AssocElemCreateForKey2 @ 0x1801F9378 (AssocElemCreateForKey2.c)
 * Callees:
 *     ?Release@CAssocElement@@UEAAKXZ @ 0x180007860 (-Release@CAssocElement@@UEAAKXZ.c)
 */

unsigned int __fastcall Microsoft::WRL::ComPtr<IObjectWithQuerySource>::InternalRelease(CAssocElement **a1)
{
  unsigned int result; // eax
  CAssocElement *v3; // rcx
  __int64 (*v4)(void); // rax

  result = 0;
  v3 = *a1;
  if ( v3 )
  {
    *a1 = 0LL;
    v4 = *(__int64 (**)(void))(*(_QWORD *)v3 + 16LL);
    if ( (char *)v4 == (char *)CAssocElement::Release )
      return CAssocElement::Release(v3);
    else
      return v4();
  }
  return result;
}
