/*
 * XREFs of sub_18028CF38 @ 0x18028CF38
 * Callers:
 *     sub_1800A71F0 @ 0x1800A71F0 (sub_1800A71F0.c)
 * Callees:
 *     sub_18000C644 @ 0x18000C644 (sub_18000C644.c)
 *     sub_18005CB94 @ 0x18005CB94 (sub_18005CB94.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18013E268 @ 0x18013E268 (sub_18013E268.c)
 *     sub_1801DD91C @ 0x1801DD91C (sub_1801DD91C.c)
 */

__int64 __fastcall sub_18028CF38(__int64 a1, HRGN a2, _DWORD *a3, __int64 a4)
{
  __int64 v4; // rbx
  int v6; // esi
  int v8; // r14d
  int v9; // ebp
  int v10; // eax
  __int64 v11; // rcx
  int v12; // eax
  unsigned int v13; // ebx
  int v14; // edx
  LANGID ThreadUILanguage; // ax
  int v17; // ebx
  LANGID v18; // ax
  __int64 v19; // rcx
  int v20; // esi
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]

  v4 = a1;
  v6 = a3[2] - *a3;
  v8 = a3[3] - a3[1];
  v9 = sub_18013E268(*(_BYTE *)(a1 + 747) != 0 ? 56 : 48, a4);
  LODWORD(v4) = v8 - sub_18000C644(v4, a4);
  v10 = sub_18013E268(135, a4);
  v12 = sub_1801DD91C(v11, a2, 0, 0, v6, (int)v4 - v10);
  v13 = v12;
  if ( v12 < 0 )
  {
    v14 = 1536;
LABEL_3:
    sub_1800E45D0((int)retaddr, v14, (int)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp", v12);
    return v13;
  }
  ThreadUILanguage = GetThreadUILanguage();
  v17 = v9;
  if ( (unsigned int)sub_18005CB94(ThreadUILanguage) )
    v17 = v6;
  v18 = GetThreadUILanguage();
  if ( (unsigned int)sub_18005CB94(v18) )
    v20 = v6 - v9;
  else
    v20 = 0;
  v12 = sub_1801DD91C(v19, a2, v20, 0, v17, v8);
  v13 = v12;
  if ( v12 < 0 )
  {
    v14 = 1543;
    goto LABEL_3;
  }
  return 0LL;
}
