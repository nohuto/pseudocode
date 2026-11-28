/*
 * XREFs of sub_18009FB40 @ 0x18009FB40
 * Callers:
 *     sub_18000F1F8 @ 0x18000F1F8 (sub_18000F1F8.c)
 *     sub_1800A1E88 @ 0x1800A1E88 (sub_1800A1E88.c)
 *     sub_1800A2074 @ 0x1800A2074 (sub_1800A2074.c)
 *     sub_1800A8130 @ 0x1800A8130 (sub_1800A8130.c)
 *     sub_1800AC430 @ 0x1800AC430 (sub_1800AC430.c)
 *     sub_1801094C0 @ 0x1801094C0 (sub_1801094C0.c)
 *     sub_18010AB50 @ 0x18010AB50 (sub_18010AB50.c)
 *     sub_1801E3644 @ 0x1801E3644 (sub_1801E3644.c)
 * Callees:
 *     sub_1800A74B0 @ 0x1800A74B0 (sub_1800A74B0.c)
 *     sub_1800AC3A0 @ 0x1800AC3A0 (sub_1800AC3A0.c)
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_1800C7728 @ 0x1800C7728 (sub_1800C7728.c)
 *     sub_180108E60 @ 0x180108E60 (sub_180108E60.c)
 *     ?DeleteAsyncTimerAndUnloadLibrary@details@Concurrency@@YAXPEAU_TP_TIMER@@@Z @ 0x180135310 (-DeleteAsyncTimerAndUnloadLibrary@details@Concurrency@@YAXPEAU_TP_TIMER@@@Z.c)
 *     sub_1801355FC @ 0x1801355FC (sub_1801355FC.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     atexit @ 0x18014AC10 (atexit.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18009FB40(__int64 a1, int a2)
{
  int v4; // eax
  _TP_TIMER *v5; // rsi
  PCWSTR StringRawBuffer; // rsi
  PCWSTR v7; // r15
  __int64 result; // rax
  __int64 v9; // r10
  __int64 (__fastcall *v10)(_QWORD, __int64); // rbx
  int v11; // eax
  char v12; // al
  DWORD LastError; // ebx
  struct _TP_TIMER *v14; // rdx
  __int64 (__fastcall *v15)(_QWORD, __int64); // rbx
  int v16; // eax
  char v17; // al
  __int64 v18; // r10
  int v19; // [rsp+30h] [rbp-69h] BYREF
  BOOL fPending; // [rsp+34h] [rbp-65h] BYREF
  LPVOID Context; // [rsp+38h] [rbp-61h] BYREF
  _BYTE v22[32]; // [rsp+40h] [rbp-59h] BYREF
  _BYTE v23[16]; // [rsp+60h] [rbp-39h] BYREF
  _BYTE v24[16]; // [rsp+70h] [rbp-29h] BYREF
  int *v25; // [rsp+80h] [rbp-19h]
  int v26; // [rsp+88h] [rbp-11h]
  int v27; // [rsp+8Ch] [rbp-Dh]
  __int64 v28; // [rsp+90h] [rbp-9h]
  int v29; // [rsp+98h] [rbp-1h]
  int v30; // [rsp+9Ch] [rbp+3h]
  __int64 v31; // [rsp+A0h] [rbp+7h]
  int v32; // [rsp+A8h] [rbp+Fh]
  int v33; // [rsp+ACh] [rbp+13h]
  __int64 v34; // [rsp+B0h] [rbp+17h]
  int v35; // [rsp+B8h] [rbp+1Fh]
  int v36; // [rsp+BCh] [rbp+23h]
  void *retaddr; // [rsp+F8h] [rbp+5Fh]

  if ( a2 )
  {
    if ( a2 == 1 && *(_BYTE *)(a1 + 164) )
    {
      v10 = *(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 88) + 128LL);
      if ( v10 == sub_1800A74B0 )
      {
        v11 = sub_1800A74B0(*(_QWORD *)(a1 + 88), a1);
      }
      else if ( v10 == sub_1800AC3A0 )
      {
        v11 = sub_1800AC3A0(*(_QWORD *)(a1 + 88), a1);
      }
      else if ( v10 == sub_180108E60 )
      {
        v11 = sub_180108E60(*(_QWORD *)(a1 + 88), a1);
      }
      else
      {
        v11 = v10(*(_QWORD *)(a1 + 88), a1);
      }
      if ( v11 < 0 )
      {
        sub_180145174(
          retaddr,
          1246LL,
          "shell\\twinui\\experiencemanagers\\lib\\singleviewexperience.cpp",
          (unsigned int)v11);
        v12 = 1;
      }
      else
      {
        v12 = 0;
      }
      *(_BYTE *)(a1 + 164) = v12;
    }
  }
  else
  {
    v4 = *(_DWORD *)(a1 + 168);
    if ( v4 )
      *(_DWORD *)(a1 + 168) = v4 - 1;
    if ( !*(_DWORD *)(a1 + 168) )
    {
      v5 = *(_TP_TIMER **)(a1 + 176);
      if ( v5 )
      {
        LastError = GetLastError();
        Concurrency::details::DeleteAsyncTimerAndUnloadLibrary(v5, v14);
        SetLastError(LastError);
      }
      *(_QWORD *)(a1 + 176) = 0LL;
      if ( *(_BYTE *)(a1 + 172) )
      {
        v15 = *(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 88) + 128LL);
        if ( v15 == sub_1800A74B0 )
        {
          v16 = sub_1800A74B0(*(_QWORD *)(a1 + 88), a1);
        }
        else if ( v15 == sub_180108E60 )
        {
          v16 = sub_180108E60(*(_QWORD *)(a1 + 88), a1);
        }
        else if ( v15 == sub_1800AC3A0 )
        {
          v16 = sub_1800AC3A0(*(_QWORD *)(a1 + 88), a1);
        }
        else
        {
          v16 = v15(*(_QWORD *)(a1 + 88), a1);
        }
        if ( v16 < 0 )
        {
          sub_180145174(
            retaddr,
            1237LL,
            "shell\\twinui\\experiencemanagers\\lib\\singleviewexperience.cpp",
            (unsigned int)v16);
          v17 = 1;
        }
        else
        {
          v17 = 0;
        }
        *(_BYTE *)(a1 + 172) = v17;
      }
    }
  }
  StringRawBuffer = WindowsGetStringRawBuffer(*(HSTRING *)(a1 + 16), 0LL);
  v7 = WindowsGetStringRawBuffer(*(HSTRING *)(a1 + 8), 0LL);
  if ( (dword_18075FF88 & 1) == 0 )
  {
    dword_18075FF88 |= 1u;
    atexit(sub_180176D30);
  }
  InitOnceBeginInitialize(&stru_18075FF90, 0, &fPending, &Context);
  if ( fPending )
  {
    qword_18075FF98 = (__int64)off_1805F17E0;
    Context = &qword_18075FF98;
    qword_18075FFA0 = *(_QWORD *)(sub_1801355FC() + 8);
    byte_18075FFA8 = 0;
    dword_18075FFAC = 1;
    (*(void (__fastcall **)(__int64 *))(qword_18075FF98 + 8))(&qword_18075FF98);
    InitOnceComplete(&stru_18075FF90, 0, &qword_18075FF98);
  }
  result = (__int64)Context;
  v9 = *((_QWORD *)Context + 1);
  if ( *(_DWORD *)v9 > 5u && (*(_QWORD *)(v9 + 16) & 0x200000000000LL) != 0 )
  {
    result = *(_QWORD *)(v9 + 24) & 0x200000000000LL;
    if ( result == *(_QWORD *)(v9 + 24) )
    {
      sub_1800C7728(v23, v7);
      sub_1800C7728(v24, StringRawBuffer);
      v27 = 0;
      v30 = 0;
      v33 = 0;
      v36 = 0;
      v25 = &v19;
      v28 = a1 + 172;
      v31 = a1 + 168;
      v34 = a1 + 164;
      v19 = a2;
      v26 = 4;
      v29 = 1;
      v32 = 4;
      v35 = 1;
      return sub_1800AEDB0(v18, &unk_1806439E7, 0LL, 0LL, 8, v22);
    }
  }
  return result;
}
