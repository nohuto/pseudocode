/*
 * XREFs of sub_18038EA20 @ 0x18038EA20
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B2050 @ 0x1800B2050 (sub_1800B2050.c)
 *     sub_1801EF2C8 @ 0x1801EF2C8 (sub_1801EF2C8.c)
 *     sub_18021A9A4 @ 0x18021A9A4 (sub_18021A9A4.c)
 */

void __fastcall sub_18038EA20(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD *v5; // rbp
  const WCHAR *v6; // r8
  unsigned __int64 v7; // r9
  unsigned __int16 v8; // bx
  DirectUI::Element *v9; // rcx
  const WCHAR *AccName; // rax
  __int64 v11; // rdx
  unsigned __int64 v12; // r9
  int v13; // eax
  void *v14; // rcx
  unsigned __int16 ID; // bx
  void *v16; // rcx
  __int64 v17; // [rsp+20h] [rbp-28h]
  __int64 (*v18)(void); // [rsp+50h] [rbp+8h] BYREF

  if ( !*(_BYTE *)(a1 + 664) && a3 && *(_DWORD *)(a3 + 20) == 2 )
  {
    v5 = (_QWORD *)(a3 + 8);
    if ( *(_UNKNOWN **)(a3 + 8) == off_18075D750 )
    {
      *(_DWORD *)(a1 + 72) = 3;
      v6 = *(const WCHAR **)(a3 + 32);
      v7 = -1LL;
      do
        ++v7;
      while ( v6[v7] );
      *(_DWORD *)(a1 + 648) = sub_1800B2050(a1, a2, v6, v7, v17, (_QWORD *)(a1 + 64));
      goto LABEL_16;
    }
    v18 = DirectUI::TouchButton::Click;
    if ( sub_1801EF2C8((_QWORD *)(a3 + 8), (__int64 (__fastcall **)(char *))&v18)
      && (v8 = DirectUI::Element::GetID(*(DirectUI::Element **)a3), v8 == (unsigned __int16)StrToID(L"LockScreenPackage")) )
    {
      *(_DWORD *)(a1 + 72) = 4;
      v9 = *(DirectUI::Element **)a3;
      v18 = 0LL;
      AccName = (const WCHAR *)DirectUI::Element::GetAccName(v9, (struct DirectUI::Value **)&v18);
      v12 = -1LL;
      do
        ++v12;
      while ( AccName[v12] );
      v13 = sub_1800B2050(a1 + 64, v11, AccName, v12, v17, (_QWORD *)(a1 + 64));
      v14 = *(void **)(a1 + 656);
      *(_DWORD *)(a1 + 648) = v13;
      *(_BYTE *)(a1 + 664) = 1;
      SetEvent(v14);
      *(_BYTE *)(a3 + 16) = 1;
      sub_18021A9A4((DirectUI::Value **)&v18);
    }
    else
    {
      v18 = DirectUI::TouchButton::Click;
      if ( sub_1801EF2C8(v5, (__int64 (__fastcall **)(char *))&v18) )
      {
        ID = DirectUI::Element::GetID(*(DirectUI::Element **)a3);
        if ( ID == (unsigned __int16)StrToID(L"LockScreenRemoveApp") )
        {
          *(_DWORD *)(a1 + 72) = 2;
          *(_DWORD *)(a1 + 648) = 0;
LABEL_16:
          v16 = *(void **)(a1 + 656);
          *(_BYTE *)(a1 + 664) = 1;
          SetEvent(v16);
          *(_BYTE *)(a3 + 16) = 1;
        }
      }
    }
  }
}
