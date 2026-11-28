/*
 * XREFs of sub_1800C53C8 @ 0x1800C53C8
 * Callers:
 *     sub_180141078 @ 0x180141078 (sub_180141078.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180113F18 @ 0x180113F18 (sub_180113F18.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 */

__int64 __fastcall sub_1800C53C8(__int64 a1)
{
  int v2; // eax
  unsigned int v3; // edi
  __int64 v4; // rdi
  __int64 v5; // rcx
  int v6; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v9; // [rsp+38h] [rbp+10h] BYREF

  v9 = 0LL;
  v2 = CreateGameConfigStoreClient(&v9);
  v3 = v2;
  if ( v2 < 0 )
  {
    sub_1800E45D0(retaddr, 191LL, "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp", (unsigned int)v2);
    return v3;
  }
  else
  {
    v4 = v9;
    v5 = *(_QWORD *)(a1 + 16);
    if ( v9 != v5 )
    {
      if ( v5 )
        FreeGameConfigStoreClient();
      *(_QWORD *)(a1 + 16) = v4;
    }
    qword_18075FE60 = a1;
    v6 = sub_180113F18(-2147483647LL, L"Software\\Microsoft\\Windows\\CurrentVersion\\GameDVR", L"KGLRevision", a1 + 76);
    if ( v6 < 0 )
      sub_180145174(retaddr, 196LL, "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp", (unsigned int)v6);
    return 0LL;
  }
}
