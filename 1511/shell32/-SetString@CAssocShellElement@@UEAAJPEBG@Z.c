/*
 * XREFs of ?SetString@CAssocShellElement@@UEAAJPEBG@Z @ 0x1800815C0
 * Callers:
 *     ?AssocElementCreateAndInitForOpenWith@@YAJAEBU_GUID@@PEBGPEAUHKEY__@@10PEAPEAX@Z @ 0x180033240 (-AssocElementCreateAndInitForOpenWith@@YAJAEBU_GUID@@PEBGPEAUHKEY__@@10PEAPEAX@Z.c)
 *     AssocElemCreateForClass @ 0x1800813C0 (AssocElemCreateForClass.c)
 * Callees:
 *     ?_InitSource@CAssocProgidElement@@MEAAJXZ @ 0x1800806F0 (-_InitSource@CAssocProgidElement@@MEAAJXZ.c)
 *     ?_InitSource@CAssocPerceivedElement@@MEAAJXZ @ 0x1800B7B50 (-_InitSource@CAssocPerceivedElement@@MEAAJXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_InitSource@CAssocExtensionElement@@MEAAJXZ @ 0x1800DE9E0 (-_InitSource@CAssocExtensionElement@@MEAAJXZ.c)
 *     ?_InitSource@CAssocStarElement@@MEAAJXZ @ 0x1800DEB90 (-_InitSource@CAssocStarElement@@MEAAJXZ.c)
 *     ?_InitSource@CAssocSystemExtElement@@MEAAJXZ @ 0x1800DECA0 (-_InitSource@CAssocSystemExtElement@@MEAAJXZ.c)
 */

int __fastcall CAssocShellElement::SetString(LPWSTR *this, char *a2)
{
  WCHAR *v2; // r9
  _WORD *v4; // r8
  int v5; // r10d
  signed __int64 v6; // r11
  __int64 v7; // rcx
  __int16 v8; // ax
  bool v9; // cf
  int result; // eax
  CAssocProgidElement *v11; // rdi
  __int64 (__fastcall *v12)(CAssocProgidElement *, __int64, int); // rbx

  v2 = (WCHAR *)(this + 3);
  v4 = this + 3;
  v5 = 0;
  v6 = a2 - (char *)(this + 3);
  v7 = 64LL;
  do
  {
    if ( v7 == -2147483582 )
      break;
    v8 = *(_WORD *)((char *)v4 + v6);
    if ( !v8 )
      break;
    *v4++ = v8;
    --v7;
  }
  while ( v7 );
  if ( !v7 )
  {
    --v4;
    v5 = -2147024774;
  }
  *v4 = 0;
  if ( v5 < 0 )
  {
    result = SHStrDupW((LPCWSTR)a2, this + 1);
  }
  else
  {
    v9 = *v2 != 0;
    this[1] = v2;
    result = v9 ? 0 : 0x80070057;
  }
  if ( result >= 0 )
  {
    if ( *(this - 1) )
    {
      return 0;
    }
    else
    {
      v11 = (CAssocProgidElement *)(this - 4);
      v12 = *(__int64 (__fastcall **)(CAssocProgidElement *, __int64, int))(*(_QWORD *)v11 + 88LL);
      if ( v12 == CAssocProgidElement::_InitSource )
      {
        result = CAssocProgidElement::_InitSource(v11, (__int64)a2, (int)v4);
      }
      else if ( (char *)v12 == (char *)CAssocSystemExtElement::_InitSource )
      {
        result = CAssocSystemExtElement::_InitSource(v11);
      }
      else if ( (char *)v12 == (char *)CAssocPerceivedElement::_InitSource )
      {
        result = CAssocPerceivedElement::_InitSource(v11);
      }
      else if ( (char *)v12 == (char *)CAssocStarElement::_InitSource )
      {
        result = CAssocStarElement::_InitSource(v11);
      }
      else if ( (char *)v12 == (char *)CAssocExtensionElement::_InitSource )
      {
        result = CAssocExtensionElement::_InitSource(v11);
      }
      else
      {
        result = ((__int64 (__fastcall *)(CAssocProgidElement *))v12)(v11);
      }
      if ( result == -2147024894 )
        return -2147023741;
    }
  }
  return result;
}
