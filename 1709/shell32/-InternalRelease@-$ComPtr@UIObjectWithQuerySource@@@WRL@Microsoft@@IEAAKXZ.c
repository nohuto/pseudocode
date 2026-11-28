/*
 * XREFs of ?InternalRelease@?$ComPtr@UIObjectWithQuerySource@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BB3B8
 * Callers:
 *     IInitializeCommand_InitializeWithQuerySource @ 0x1800091FC (IInitializeCommand_InitializeWithQuerySource.c)
 *     ?AssocElementCreateAndInitForOpenWith@@YAJAEBU_GUID@@PEBGPEAUHKEY__@@10PEAPEAX@Z @ 0x1800BB1AC (-AssocElementCreateAndInitForOpenWith@@YAJAEBU_GUID@@PEBGPEAUHKEY__@@10PEAPEAX@Z.c)
 *     AssocElemCreateForKey2 @ 0x1801FA408 (AssocElemCreateForKey2.c)
 * Callees:
 *     ?Release@CAssocElement@@UEAAKXZ @ 0x1800A4750 (-Release@CAssocElement@@UEAAKXZ.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IObjectWithQuerySource>::InternalRelease(CAssocElement **a1)
{
  __int64 result; // rax
  CAssocElement *v3; // rcx
  __int64 (*v4)(void); // rax

  result = 0LL;
  v3 = *a1;
  if ( v3 )
  {
    *a1 = 0LL;
    v4 = *(__int64 (**)(void))(*(_QWORD *)v3 + 16LL);
    if ( (char *)v4 == (char *)CAssocElement::Release )
    {
      return CAssocElement::Release(v3);
    }
    else if ( (char *)v4 == (char *)CAssocShellElement::Release )
    {
      return CAssocShellElement::Release(v3);
    }
    else
    {
      return v4();
    }
  }
  return result;
}
