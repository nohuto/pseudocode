/*
 * XREFs of sub_1804F4E30 @ 0x1804F4E30
 * Callers:
 *     sub_1804F48CC @ 0x1804F48CC (sub_1804F48CC.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 */

__int64 __fastcall sub_1804F4E30(HSTRING *a1)
{
  HSTRING v2; // rcx
  HRESULT v3; // eax
  unsigned __int32 v4; // edi
  int v5; // edx
  HSTRING v7; // rcx
  HSTRING v8; // rcx
  HSTRING v9; // rcx
  HSTRING v10; // rcx
  HSTRING v11; // rcx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v2 = *a1;
  if ( v2 )
  {
    v3 = WindowsDeleteString(v2);
    v4 = v3;
    if ( v3 < 0 )
    {
      v5 = 65;
LABEL_4:
      sub_1800E45D0((int)retaddr, v5, (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.h", v3);
      return v4;
    }
    *a1 = 0LL;
  }
  v7 = a1[1];
  if ( v7 )
  {
    v3 = WindowsDeleteString(v7);
    v4 = v3;
    if ( v3 < 0 )
    {
      v5 = 70;
      goto LABEL_4;
    }
    a1[1] = 0LL;
  }
  v8 = a1[2];
  if ( v8 )
  {
    v3 = WindowsDeleteString(v8);
    v4 = v3;
    if ( v3 < 0 )
    {
      v5 = 75;
      goto LABEL_4;
    }
    a1[2] = 0LL;
  }
  v9 = a1[3];
  if ( v9 )
  {
    v3 = WindowsDeleteString(v9);
    v4 = v3;
    if ( v3 < 0 )
    {
      v5 = 80;
      goto LABEL_4;
    }
    a1[3] = 0LL;
  }
  v10 = a1[4];
  if ( v10 )
  {
    v3 = WindowsDeleteString(v10);
    v4 = v3;
    if ( v3 < 0 )
    {
      v5 = 85;
      goto LABEL_4;
    }
    a1[4] = 0LL;
  }
  v11 = a1[6];
  if ( v11 )
  {
    v3 = WindowsDeleteString(v11);
    v4 = v3;
    if ( v3 < 0 )
    {
      v5 = 90;
      goto LABEL_4;
    }
    a1[6] = 0LL;
  }
  return 0LL;
}
