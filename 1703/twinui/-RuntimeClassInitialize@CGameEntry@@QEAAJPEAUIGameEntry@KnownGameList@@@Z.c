/*
 * XREFs of ?RuntimeClassInitialize@CGameEntry@@QEAAJPEAUIGameEntry@KnownGameList@@@Z @ 0x1801F5B68
 * Callers:
 *     ??$MakeAndInitialize@VCGameEntry@@UIGameEntry@KnownGameList@@PEAU23@@Details@WRL@Microsoft@@YAJPEAPEAUIGameEntry@KnownGameList@@$$QEAPEAU34@@Z @ 0x1801F4530 (--$MakeAndInitialize@VCGameEntry@@UIGameEntry@KnownGameList@@PEAU23@@Details@WRL@Microsoft@@YAJP.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CompleteInitialization@CGameEntry@@AEAAJXZ @ 0x18005F4F0 (-CompleteInitialization@CGameEntry@@AEAAJXZ.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180120DE4 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memcpy_0 @ 0x180120EAE (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CGameEntry::RuntimeClassInitialize(CGameEntry *this, KnownGameList::IGameEntry *entryToClone)
{
  HRESULT v4; // edi
  unsigned int v5; // edx
  unsigned __int8 *v7; // rax
  unsigned __int8 *Myptr; // rcx
  unsigned __int8 *v9; // rdi
  unsigned __int8 *v10; // rcx
  unsigned int v11; // ebx
  unsigned __int8 *v12; // rax
  HRESULT v13; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]
  unsigned int entryLen; // [rsp+38h] [rbp+10h] BYREF
  const unsigned __int8 *pEntryData; // [rsp+40h] [rbp+18h] BYREF

  v4 = entryToClone->GetData(entryToClone, &pEntryData);
  if ( v4 < 0 )
  {
    v5 = 1091;
LABEL_3:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v5,
      "shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      v4);
    return (unsigned int)v4;
  }
  v4 = entryToClone->GetLength(entryToClone, &entryLen);
  if ( v4 < 0 )
  {
    v5 = 1093;
    goto LABEL_3;
  }
  v7 = (unsigned __int8 *)operator new[](entryLen, &std::nothrow);
  Myptr = this->_entryCopy._Myptr;
  v9 = v7;
  if ( v7 != Myptr )
  {
    operator delete[](Myptr);
    this->_entryCopy._Myptr = v9;
  }
  v10 = this->_entryCopy._Myptr;
  if ( !v10 )
  {
    v11 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x448u,
      "shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      -2147024882);
    return v11;
  }
  memcpy_0(v10, pEntryData, entryLen);
  v12 = this->_entryCopy._Myptr;
  this->_pCurEntryData = v12;
  this->_pEntryBase = v12;
  this->_remainingEntryData = entryLen;
  v13 = CGameEntry::CompleteInitialization(this);
  v11 = v13;
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x451u,
      "shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      v13);
    return v11;
  }
  return 0LL;
}
