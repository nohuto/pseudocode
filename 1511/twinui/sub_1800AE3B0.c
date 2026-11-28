/*
 * XREFs of sub_1800AE3B0 @ 0x1800AE3B0
 * Callers:
 *     sub_1800ADDA0 @ 0x1800ADDA0 (sub_1800ADDA0.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_1800AED4C @ 0x1800AED4C (sub_1800AED4C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

HRESULT __fastcall sub_1800AE3B0(__int64 a1, const GUID *a2, IID *a3, void **a4)
{
  int v4; // ebx
  void **v5; // r11
  __int64 v6; // rax
  char *v7; // rsi
  unsigned int Data1; // edx
  char *v9; // rsi
  void *v10; // rsi
  _DWORD *v12; // rcx
  __int64 v13; // r8
  _QWORD *v14; // r9
  __int64 v15; // r8
  _QWORD *v16; // r9
  __int64 v17; // r10
  IUnknown *v18; // rcx

  v4 = 0;
  v5 = a4;
  *a4 = 0LL;
  v6 = *(_QWORD *)&a2->Data1 - 0x4D61C6496F86E01CLL;
  if ( *(_QWORD *)&a2->Data1 == 0x4D61C6496F86E01CLL )
    v6 = *(_QWORD *)a2->Data4 + 0x623521D2CD0EDC42LL;
  if ( !v6 )
  {
    v7 = (char *)(a1 - 40);
    *a4 = 0LL;
    Data1 = a3->Data1;
    if ( !*(_QWORD *)&a3->Data1 && *(_DWORD *)a3->Data4 == 192 && *(_DWORD *)&a3->Data4[4] == 1174405120 )
    {
      *a4 = v7;
    }
    else
    {
      if ( Data1 == -62389853
        && *(_DWORD *)&a3->Data2 == 298789801
        && *(_DWORD *)a3->Data4 == -1442829918
        && *(_DWORD *)&a3->Data4[4] == 1383283968 )
      {
        *a4 = v7;
      }
      else
      {
        v9 = v7 + 16;
        if ( Data1 == -1812390054
          && *(_DWORD *)&a3->Data2 == 1107666122
          && *(_DWORD *)a3->Data4 == 1305406363
          && *(_DWORD *)&a3->Data4[4] == -116865257 )
        {
          *a4 = v9;
        }
        else
        {
          v10 = v9 + 8;
          if ( Data1 == -1124993201
            && *(_DWORD *)&a3->Data2 == 1186145299
            && *(_DWORD *)a3->Data4 == 803997575
            && *(_DWORD *)&a3->Data4[4] == 1570116042 )
          {
            *a4 = v10;
          }
          else if ( sub_180095C50(a3, &dword_1805EF460) )
          {
            *v14 = v13;
          }
          else if ( sub_180095C50(v12, &stru_1805EF450) )
          {
            *v16 = v15;
          }
          else
          {
            v4 = sub_1800AED4C(v15 + 8, v17, v16);
          }
        }
      }
      if ( v4 < 0 )
        return v4;
      v7 = (char *)*v5;
    }
    (*(void (__fastcall **)(char *))(*(_QWORD *)v7 + 8LL))(v7);
    return v4;
  }
  v18 = *(IUnknown **)(a1 - 32);
  if ( v18 )
    return IUnknown_QueryService(v18, a2, a3, a4);
  else
    return -2147467262;
}
