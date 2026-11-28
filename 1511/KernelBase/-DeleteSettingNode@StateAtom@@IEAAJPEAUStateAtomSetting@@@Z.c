/*
 * XREFs of ?DeleteSettingNode@StateAtom@@IEAAJPEAUStateAtomSetting@@@Z @ 0x1800B8594
 * Callers:
 *     ?WriteSetting@StateAtom@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@IPEAX@Z @ 0x18003009C (-WriteSetting@StateAtom@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@IPEAX@Z.c)
 *     ?DeleteSetting@StateAtom@@QEAAJPEBG@Z @ 0x1800B8510 (-DeleteSetting@StateAtom@@QEAAJPEBG@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall StateAtom::DeleteSettingNode(StateAtom *this, struct StateAtomSetting *a2)
{
  __int64 v3; // rbx
  unsigned __int64 v4; // r8

  v3 = (*(_DWORD *)a2 + 7) & 0xFFFFFFF8;
  v4 = *((unsigned int *)this + 1) + *((_QWORD *)this + 2) - v3 - (_QWORD)a2;
  if ( v4 > 0xFFFFFFFF )
    return 534LL;
  memmove(a2, (char *)a2 + v3, (unsigned int)v4);
  *((_DWORD *)this + 1) -= v3;
  return 0LL;
}
