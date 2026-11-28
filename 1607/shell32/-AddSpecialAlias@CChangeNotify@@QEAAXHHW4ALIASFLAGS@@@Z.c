/*
 * XREFs of ?AddSpecialAlias@CChangeNotify@@QEAAXHHW4ALIASFLAGS@@@Z @ 0x1800EA9E4
 * Callers:
 *     ?s_ThreadProc@CChangeNotify@@SAKPEAX@Z @ 0x18008D550 (-s_ThreadProc@CChangeNotify@@SAKPEAX@Z.c)
 *     ?UpdateSpecialAlias@CChangeNotify@@QEAAXH@Z @ 0x1802EBA80 (-UpdateSpecialAlias@CChangeNotify@@QEAAXH@Z.c)
 * Callees:
 *     ??_G?$CLinkedNode@VCAnyAlias@@@@QEAAPEAXI@Z @ 0x18008716C (--_G-$CLinkedNode@VCAnyAlias@@@@QEAAPEAXI@Z.c)
 *     ??0?$CLinkedNode@VCAnyAlias@@@@QEAA@XZ @ 0x180087198 (--0-$CLinkedNode@VCAnyAlias@@@@QEAA@XZ.c)
 *     ?InitSpecial@CAnyAlias@@QEAAJPEAVCChangeNotify@@HHW4ALIASFLAGS@@@Z @ 0x1800E3060 (-InitSpecial@CAnyAlias@@QEAAJPEAVCChangeNotify@@HHW4ALIASFLAGS@@@Z.c)
 *     ?_InsertAlias@CChangeNotify@@AEAAHPEAU?$CLinkedNode@VCAnyAlias@@@@@Z @ 0x1800EA410 (-_InsertAlias@CChangeNotify@@AEAAHPEAU-$CLinkedNode@VCAnyAlias@@@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

char *__fastcall CChangeNotify::AddSpecialAlias(struct CChangeNotify *a1, int a2, int a3, int a4)
{
  char *result; // rax
  char *v9; // rbx

  result = (char *)operator new(0x88uLL, (const struct std::nothrow_t *)&TLV::nothrow);
  if ( result )
  {
    result = (char *)CLinkedNode<CAnyAlias>::CLinkedNode<CAnyAlias>((__int64)result);
    v9 = result;
  }
  else
  {
    v9 = 0LL;
  }
  if ( v9 )
  {
    if ( (int)CAnyAlias::InitSpecial((__int64)(v9 + 8), a1, a2, a3, a4) < 0 )
      return CLinkedNode<CAnyAlias>::`scalar deleting destructor'(v9);
    result = (char *)CChangeNotify::_InsertAlias((__int64)a1, (__int64)v9);
    if ( !(_DWORD)result )
      return CLinkedNode<CAnyAlias>::`scalar deleting destructor'(v9);
  }
  return result;
}
