/*
 * XREFs of sub_1805661F0 @ 0x1805661F0
 * Callers:
 *     sub_18056468C @ 0x18056468C (sub_18056468C.c)
 *     sub_180565D34 @ 0x180565D34 (sub_180565D34.c)
 * Callees:
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     memset @ 0x18015A7FE (memset.c)
 *     sub_180565D34 @ 0x180565D34 (sub_180565D34.c)
 *     sub_180566188 @ 0x180566188 (sub_180566188.c)
 *     sub_180566958 @ 0x180566958 (sub_180566958.c)
 */

int __fastcall sub_1805661F0(HMENU a1, HWND a2)
{
  char v2; // r14
  char v3; // si
  _QWORD *v4; // rdi
  UINT v5; // ebp
  _QWORD *v8; // rax
  int v9; // ebx
  _QWORD *hData; // rbx
  char v11; // si
  LPARAM v12; // rbp
  int v13; // r9d
  tagMENUITEMINFOW mii; // [rsp+30h] [rbp-78h] BYREF

  v2 = 1;
  v3 = 1;
  v4 = 0LL;
  v5 = 0;
  do
  {
    memset(&mii, 0, sizeof(mii));
    mii.cbSize = 80;
    mii.fMask = 290;
    LODWORD(v8) = GetMenuItemInfoW(a1, v5, 1, &mii);
    if ( (_DWORD)v8 )
    {
      v9 = 0;
    }
    else
    {
      LODWORD(v8) = sub_1800B1F90();
      v9 = (int)v8;
      if ( (int)v8 < 0 )
        goto LABEL_11;
    }
    if ( (mii.fType & 0x100) == 0 )
      goto LABEL_9;
    if ( mii.dwItemData )
    {
      v8 = sub_180566188(a2, mii.dwItemData, mii.wID);
      if ( v8 )
      {
        v4 = v8;
        goto LABEL_11;
      }
LABEL_9:
      v3 = 0;
      goto LABEL_11;
    }
    v2 = 0;
LABEL_11:
    ++v5;
  }
  while ( v9 >= 0 );
  if ( v9 == -2147023440 )
    v9 = 0;
  if ( v9 >= 0 && !v3 && v2 )
  {
    hData = v4 ? (_QWORD *)v4[10] : 0LL;
    if ( hData || (v8 = (_QWORD *)sub_180566958(a2), (hData = v8) != 0LL) )
    {
      v11 = 0;
      if ( hData[1] )
      {
        if ( (*(_BYTE *)(*(_QWORD *)*hData + 56LL) & 4) != 0 )
        {
          v11 = 1;
          v12 = SetMessageExtraInfo(4283520896LL);
          goto LABEL_27;
        }
        v11 = 0;
      }
      v12 = 0LL;
LABEL_27:
      v13 = 2;
      if ( v4 )
      {
        if ( *((_DWORD *)v4 + 15) == 1 )
          v13 = 3;
        if ( *((_BYTE *)v4 + 68) )
          v13 |= 8u;
      }
      LODWORD(v8) = sub_180565D34(a1, a2, 0LL, v13, hData);
      if ( v11 )
        LODWORD(v8) = SetMessageExtraInfo(v12);
    }
  }
  return (int)v8;
}
