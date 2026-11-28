/*
 * XREFs of ?Release@CPostBootReminder@@UEAAKXZ @ 0x1800BB9E0
 * Callers:
 *     CCommonLayoutDefinition_CreateInstance @ 0x1800BB7C0 (CCommonLayoutDefinition_CreateInstance.c)
 *     ?CreateCommonFrame@@YAJPEAUIShellFolder@@W4tagLAYOUTTYPE@@AEBU_GUID@@PEAPEAX@Z @ 0x1800BCAEC (-CreateCommonFrame@@YAJPEAUIShellFolder@@W4tagLAYOUTTYPE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_ThreadProc@CPostBootReminder@@CAKPEAX@Z @ 0x1800CA1E0 (-_ThreadProc@CPostBootReminder@@CAKPEAX@Z.c)
 *     CPostBootReminder_CreateInstance @ 0x1800CAE10 (CPostBootReminder_CreateInstance.c)
 *     ?Start@CPostBootReminder@@UEAAJIPEAPEAXPEAI@Z @ 0x1800CAEC0 (-Start@CPostBootReminder@@UEAAJIPEAPEAXPEAI@Z.c)
 *     ?Release@CPostBootReminder@@WBA@EAAKXZ @ 0x18017B470 (-Release@CPostBootReminder@@WBA@EAAKXZ.c)
 *     ?Release@CCommonLayoutDefinition@@W7EAAKXZ @ 0x18017C460 (-Release@CCommonLayoutDefinition@@W7EAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

__int64 __fastcall CPostBootReminder::Release(CPostBootReminder *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v1 )
    CZeroInitNew::operator delete(this);
  return v1;
}
