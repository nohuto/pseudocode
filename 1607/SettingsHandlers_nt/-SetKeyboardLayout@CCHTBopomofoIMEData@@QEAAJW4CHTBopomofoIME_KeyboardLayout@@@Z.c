/*
 * XREFs of ?SetKeyboardLayout@CCHTBopomofoIMEData@@QEAAJW4CHTBopomofoIME_KeyboardLayout@@@Z @ 0x18011A578
 * Callers:
 *     ?SetSelectedIndex@CCHTBopomofoIME_KeyboardLayout@DataModel@SystemSettings@@MEAAJ_K@Z @ 0x18016AE00 (-SetSelectedIndex@CCHTBopomofoIME_KeyboardLayout@DataModel@SystemSettings@@MEAAJ_K@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CCHTBopomofoIMEData::SetKeyboardLayout(__int64 a1, unsigned int a2)
{
  unsigned int v4; // ebx
  int v5; // eax
  unsigned int v6; // esi
  unsigned int v8; // ebx
  unsigned int v9; // ebx
  unsigned int v10; // ebx
  unsigned int v11; // ebx
  unsigned int v12; // ebx
  int v13; // eax
  unsigned int v14; // ebx
  __int64 v15; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 < 4 )
  {
    v4 = a2 + 131088;
  }
  else if ( a2 == 4 || a2 == 5 || a2 == 6 )
  {
    v4 = a2 + 1048606;
  }
  else if ( a2 == 7 )
  {
    v4 = 131092;
  }
  else
  {
    v4 = 131088;
  }
  v5 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(**(_QWORD **)(a1 + 24) + 72LL))(
         *(_QWORD *)(a1 + 24),
         331LL,
         v4);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xD08,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionlogic.cpp",
      (const char *)(unsigned int)v5);
    return v6;
  }
  v8 = v4 - 65584;
  if ( !v8
    || (v9 = v8 - 65508) == 0
    || (v10 = v9 - 917518) == 0
    || (v11 = v10 - 1) == 0
    || (v12 = v11 - 1) == 0
    || v12 == 66060301 )
  {
    v13 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(**(_QWORD **)(a1 + 24) + 72LL))(
            *(_QWORD *)(a1 + 24),
            264LL,
            0LL);
    v14 = v13;
    if ( v13 < 0 )
    {
      v15 = 3346LL;
LABEL_20:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v15,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionlogic.cpp",
        (const char *)(unsigned int)v13);
      return v14;
    }
  }
  v13 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 24) + 48LL))(*(_QWORD *)(a1 + 24));
  v14 = v13;
  if ( v13 < 0 )
  {
    v15 = 3350LL;
    goto LABEL_20;
  }
  *(_DWORD *)(a1 + 44) = a2;
  return 0LL;
}
