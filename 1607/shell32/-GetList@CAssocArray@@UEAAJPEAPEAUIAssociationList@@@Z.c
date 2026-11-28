/*
 * XREFs of ?GetList@CAssocArray@@UEAAJPEAPEAUIAssociationList@@@Z @ 0x180156230
 * Callers:
 *     SHGetAssocKeys @ 0x1800D2260 (SHGetAssocKeys.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CAssocArray::GetList(CAssocArray *this, struct IAssociationList **a2)
{
  __int64 (__fastcall ***v2)(_QWORD, GUID *, struct IAssociationList **); // rcx

  *a2 = 0LL;
  v2 = (__int64 (__fastcall ***)(_QWORD, GUID *, struct IAssociationList **))*((_QWORD *)this + 2);
  if ( v2 )
    return (**v2)(v2, &GUID_15ec2951_0a42_4807_a3fe_4111ee1194d4, a2);
  else
    return 2147549183LL;
}
