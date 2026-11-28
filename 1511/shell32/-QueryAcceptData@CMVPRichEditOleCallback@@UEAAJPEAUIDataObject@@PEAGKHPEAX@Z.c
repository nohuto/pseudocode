/*
 * XREFs of ?QueryAcceptData@CMVPRichEditOleCallback@@UEAAJPEAUIDataObject@@PEAGKHPEAX@Z @ 0x18039A050
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?Release@CMVPTokenData@@UEAAKXZ @ 0x18039A3A0 (-Release@CMVPTokenData@@UEAAKXZ.c)
 *     ?_DropTokens@CMVPEditControl@@AEAAJPEBV?$CDSA@UMVPTOKENDATA@@@@H@Z @ 0x18039AACC (-_DropTokens@CMVPEditControl@@AEAAJPEBV-$CDSA@UMVPTOKENDATA@@@@H@Z.c)
 */

__int64 __fastcall CMVPRichEditOleCallback::QueryAcceptData(
        CMVPRichEditOleCallback *this,
        struct IDataObject *a2,
        unsigned __int16 *a3,
        __int64 a4,
        int a5)
{
  __int64 v7; // rcx
  unsigned int v9; // edi
  char v10; // al
  CMVPTokenData *v12; // [rsp+20h] [rbp-38h] BYREF

  v7 = *((_QWORD *)this + 1);
  v9 = 1;
  v10 = *(_BYTE *)(v7 + 704);
  if ( (v10 & 2) == 0 )
  {
    *(_BYTE *)(v7 + 704) = v10 | 2;
    v9 = 0;
    if ( *a3
      || (GetWindowLongW(*(HWND *)(*((_QWORD *)this + 1) + 352LL), -16) & 0x800) != 0
      || ((__int64 (__fastcall *)(struct IDataObject *, GUID *, CMVPTokenData **))a2->lpVtbl->QueryInterface)(
           a2,
           &GUID_04fd7abc_a273_46f6_b416_25c0619d9c54,
           &v12) < 0 )
    {
      *a3 = 13;
    }
    else
    {
      v9 = 1;
      if ( a5 )
        CMVPEditControl::_DropTokens(*((CMVPEditControl **)this + 1));
      CMVPTokenData::Release(v12);
    }
    *(_BYTE *)(*((_QWORD *)this + 1) + 704LL) &= ~2u;
  }
  return v9;
}
