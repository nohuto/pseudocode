/*
 * XREFs of ?ContainsFile@CFileOpenPickerUIBase@@UEAAJPEAUHSTRING__@@PEAE@Z @ 0x1803905B0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z @ 0x1801C87D4 (-GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z.c)
 *     ?_GetValue@CByteHashTable@@AEBAJPEBEIPEAPEAEPEAHPEAEH@Z @ 0x1803875EC (-_GetValue@CByteHashTable@@AEBAJPEBEIPEAPEAEPEAHPEAEH@Z.c)
 */

__int64 __fastcall CFileOpenPickerUIBase::ContainsFile(CFileOpenPickerUIBase *this, HSTRING__ *hstrId, bool *pfValue)
{
  int Lpcwstr; // ebx
  unsigned __int8 **v6; // r9
  __int64 v7; // rcx
  int *v9; // [rsp+20h] [rbp-48h]
  Windows::Internal::String v10; // [rsp+40h] [rbp-28h] BYREF
  unsigned __int8 *v11; // [rsp+78h] [rbp+10h] BYREF

  v10._hstring = hstrId;
  *pfValue = 0;
  Lpcwstr = Windows::Internal::String::GetLpcwstr(&v10, (const wchar_t **)&v11);
  if ( Lpcwstr >= 0 )
  {
    v7 = -1LL;
    do
      ++v7;
    while ( *(_WORD *)&v11[2 * v7] );
    *pfValue = (CByteHashTable::_GetValue(&this->_htItemIdsInBasket._htBase, v11, 2 * v7 + 2, v6, v9, 0LL, 0) & 0x80000000) == 0;
  }
  return (unsigned int)Lpcwstr;
}
