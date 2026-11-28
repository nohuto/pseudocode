/*
 * XREFs of sub_180111430 @ 0x180111430
 * Callers:
 *     sub_18000703C @ 0x18000703C (sub_18000703C.c)
 *     sub_180111C38 @ 0x180111C38 (sub_180111C38.c)
 * Callees:
 *     sub_18005C068 @ 0x18005C068 (sub_18005C068.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180113F18 @ 0x180113F18 (sub_180113F18.c)
 */

__int64 __fastcall sub_180111430(__int64 a1)
{
  _QWORD *v1; // rdi
  int v3; // eax
  unsigned int v4; // esi
  int v6; // eax
  unsigned int v7; // edi
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  int v9; // [rsp+30h] [rbp+8h] BYREF

  v1 = (_QWORD *)(a1 + 712);
  if ( *(_QWORD *)(a1 + 712) )
    return 0LL;
  v3 = sub_18005C068(L"ModeTriggerCachedKey", 0xF003Fu, (bool *)&v9, (HKEY *)(a1 + 712));
  v4 = v3;
  if ( v3 < 0 )
  {
    sub_1800E45D0((int)retaddr, 731, (int)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp", v3);
    return v4;
  }
  else
  {
    if ( (_BYTE)v9 )
      return 0LL;
    v6 = sub_180113F18(*v1, 0LL, L"ModeTriggerCachedValue", &v9);
    v7 = v6;
    if ( v6 >= 0 )
    {
      *(_DWORD *)(a1 + 704) = v9;
      return 0LL;
    }
    sub_1800E45D0((int)retaddr, 737, (int)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp", v6);
    return v7;
  }
}
