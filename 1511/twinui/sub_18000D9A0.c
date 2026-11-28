/*
 * XREFs of sub_18000D9A0 @ 0x18000D9A0
 * Callers:
 *     sub_180009D90 @ 0x180009D90 (sub_180009D90.c)
 *     sub_180009EA0 @ 0x180009EA0 (sub_180009EA0.c)
 *     sub_18000A490 @ 0x18000A490 (sub_18000A490.c)
 * Callees:
 *     sub_18000BB04 @ 0x18000BB04 (sub_18000BB04.c)
 *     sub_18000BCE0 @ 0x18000BCE0 (sub_18000BCE0.c)
 *     sub_18000BF90 @ 0x18000BF90 (sub_18000BF90.c)
 *     sub_18000D75C @ 0x18000D75C (sub_18000D75C.c)
 *     sub_18000DE18 @ 0x18000DE18 (sub_18000DE18.c)
 *     sub_18000F950 @ 0x18000F950 (sub_18000F950.c)
 *     sub_18000FC28 @ 0x18000FC28 (sub_18000FC28.c)
 *     sub_1800A4E84 @ 0x1800A4E84 (sub_1800A4E84.c)
 *     sub_1800A5670 @ 0x1800A5670 (sub_1800A5670.c)
 *     sub_1800AD470 @ 0x1800AD470 (sub_1800AD470.c)
 *     sub_1800C7728 @ 0x1800C7728 (sub_1800C7728.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18010CB10 @ 0x18010CB10 (sub_18010CB10.c)
 *     sub_180141410 @ 0x180141410 (sub_180141410.c)
 *     sub_180142BBC @ 0x180142BBC (sub_180142BBC.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     free @ 0x18014AB54 (free.c)
 *     atexit @ 0x18014AC10 (atexit.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18028CA54 @ 0x18028CA54 (sub_18028CA54.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall sub_18000D9A0(__int64 a1, HSTRING a2, unsigned int a3)
{
  const wchar_t *StringRawBuffer; // r15
  __int64 v7; // rcx
  int v8; // eax
  unsigned int v9; // ebx
  __int64 v10; // rcx
  int v11; // eax
  int v12; // r11d
  __int64 v13; // r10
  __int64 v14; // r10
  int v15; // eax
  __int64 v16; // rdx
  __int64 v18; // rax
  __int64 v19; // rdx
  char v20[8]; // [rsp+30h] [rbp-D0h] BYREF
  HSTRING string; // [rsp+38h] [rbp-C8h] BYREF
  UINT32 length; // [rsp+40h] [rbp-C0h] BYREF
  int v23; // [rsp+44h] [rbp-BCh] BYREF
  BOOL fPending; // [rsp+48h] [rbp-B8h] BYREF
  LPVOID Context; // [rsp+50h] [rbp-B0h] BYREF
  EVENT_DESCRIPTOR v26; // [rsp+58h] [rbp-A8h] BYREF
  PCWSTR v27; // [rsp+68h] [rbp-98h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+70h] [rbp-90h] BYREF
  __int64 v29; // [rsp+80h] [rbp-80h]
  int *v30; // [rsp+88h] [rbp-78h]
  __int64 (__fastcall **v31)(); // [rsp+90h] [rbp-70h] BYREF
  _BYTE v32[24]; // [rsp+98h] [rbp-68h] BYREF
  int v33; // [rsp+B0h] [rbp-50h]
  __int64 v34; // [rsp+C0h] [rbp-40h]
  int v35; // [rsp+C8h] [rbp-38h] BYREF
  _BYTE v36[32]; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v37; // [rsp+F0h] [rbp-10h]
  void *v38; // [rsp+108h] [rbp+8h]
  char v39; // [rsp+110h] [rbp+10h]
  void *Block; // [rsp+1B0h] [rbp+B0h]
  __int64 v41; // [rsp+1B8h] [rbp+B8h]
  _BYTE v42[8]; // [rsp+1C8h] [rbp+C8h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+1D0h] [rbp+D0h] BYREF
  __int64 v44; // [rsp+1E8h] [rbp+E8h]
  unsigned __int16 *v45; // [rsp+1F0h] [rbp+F0h] BYREF
  int v46; // [rsp+1F8h] [rbp+F8h]
  int v47; // [rsp+1FCh] [rbp+FCh]
  void *v48; // [rsp+200h] [rbp+100h]
  int v49; // [rsp+208h] [rbp+108h]
  int v50; // [rsp+20Ch] [rbp+10Ch]
  int *v51; // [rsp+210h] [rbp+110h]
  __int64 v52; // [rsp+218h] [rbp+118h]
  unsigned __int16 *UserData; // [rsp+220h] [rbp+120h] BYREF
  int v54; // [rsp+228h] [rbp+128h]
  int v55; // [rsp+22Ch] [rbp+12Ch]
  void *v56; // [rsp+230h] [rbp+130h]
  int v57; // [rsp+238h] [rbp+138h]
  int v58; // [rsp+23Ch] [rbp+13Ch]
  _BYTE v59[16]; // [rsp+240h] [rbp+140h] BYREF
  void *retaddr; // [rsp+298h] [rbp+198h]

  v29 = -2LL;
  length = 0;
  StringRawBuffer = (const wchar_t *)WindowsGetStringRawBuffer(a2, &length);
  string = 0LL;
  v20[0] = 0;
  v8 = sub_18000DE18(v7, a2, v20);
  v9 = v8;
  if ( v8 < 0 )
  {
    sub_1800E45D0(
      retaddr,
      408LL,
      "shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
      (unsigned int)v8);
    goto LABEL_28;
  }
  WindowsDeleteString(string);
  string = 0LL;
  v11 = sub_18000BB04(v10, StringRawBuffer, length, v20[0], &string);
  if ( v11 < 0 )
    sub_180145174(
      retaddr,
      410LL,
      "shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
      (unsigned int)v11);
  v27 = WindowsGetStringRawBuffer(string, 0LL);
  sub_18000F950(&v31, &v27);
  if ( **(_DWORD **)(v34 + 40) > 5u )
  {
    sub_1800C7728(v59, StringRawBuffer);
    *(_DWORD *)&EventDescriptor.Id = ((unsigned int)&unk_1806425C2 - v12) | 0xB000000;
    *(_DWORD *)&EventDescriptor.Level = 5;
    EventDescriptor.Keyword = 0LL;
    UserData = *(unsigned __int16 **)(v13 + 8);
    v54 = *UserData;
    v55 = 2;
    v56 = &unk_1806425CD;
    v57 = 56;
    v58 = 1;
    EventWriteTransfer(
      *(_QWORD *)(v13 + 32),
      &EventDescriptor,
      (LPCGUID)(v34 + 8),
      0LL,
      3u,
      (PEVENT_DATA_DESCRIPTOR)&UserData);
  }
  *(_BYTE *)(a1 + 745) = 0;
  if ( (dword_180760828 & 1) == 0 )
  {
    dword_180760828 |= 1u;
    atexit(sub_180176D10);
  }
  InitOnceBeginInitialize(&InitOnce, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = &qword_180760838;
    qword_180760838 = (__int64)off_1805F17E0;
    qword_180760840 = *(_QWORD *)(sub_180142BBC() + 8);
    byte_180760848 = 0;
    dword_18076084C = 1;
    (*(void (__fastcall **)(__int64 *))(qword_180760838 + 8))(&qword_180760838);
    InitOnceComplete(&InitOnce, 0, &qword_180760838);
  }
  v14 = *((_QWORD *)Context + 1);
  if ( *(_DWORD *)v14 > 5u )
  {
    v23 = *(_DWORD *)(a1 + 440);
    v51 = &v23;
    v52 = 4LL;
    *(_DWORD *)&v26.Id = ((unsigned int)&unk_180642606 - (unsigned int)&unk_180640368) | 0xB000000;
    *(_DWORD *)&v26.Level = 5;
    v26.Keyword = 0LL;
    v45 = *(unsigned __int16 **)(v14 + 8);
    v46 = *v45;
    v47 = 2;
    v48 = &unk_180642611;
    v49 = 56;
    v50 = 1;
    EventWriteTransfer(*(_QWORD *)(v14 + 32), &v26, 0LL, 0LL, 3u, (PEVENT_DATA_DESCRIPTOR)&v45);
  }
  if ( v20[0] )
  {
    v18 = sub_1800AD470(&hstringHeader);
    v15 = sub_18000D75C(a1, *(_QWORD *)(v18 + 24), a3, 0);
    v9 = v15;
    v44 = 0LL;
    if ( v15 >= 0 )
    {
LABEL_18:
      if ( *(_DWORD *)(a1 + 440) == 2 )
        sub_18000BCE0(a1);
      sub_18000FC28(&v31);
      v9 = 0;
      goto LABEL_21;
    }
    v19 = 431LL;
  }
  else
  {
    v15 = sub_1800A5670(a1, a2);
    v9 = v15;
    if ( v15 < 0 )
    {
      v19 = 435LL;
    }
    else
    {
      if ( *(_BYTE *)(a1 + 744) )
      {
        v16 = 1LL;
      }
      else
      {
        v16 = 0LL;
        if ( !*(_BYTE *)(a1 + 746) )
          v16 = 4LL;
      }
      v15 = sub_18000BF90(a1, v16, a3);
      v9 = v15;
      if ( v15 >= 0 )
        goto LABEL_18;
      v19 = 450LL;
    }
  }
  sub_1800E45D0(retaddr, v19, "shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp", (unsigned int)v15);
LABEL_21:
  v31 = off_1805EF8C8;
  sub_18010CB10(&v31);
  sub_180141410(v42);
  v30 = &v35;
  if ( Block )
  {
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)Block, 0xFFFFFFFF) == 1 )
      free(Block);
    Block = 0LL;
    v41 = 0LL;
  }
  if ( v39 )
  {
    free(v38);
    v39 = 0;
  }
  v38 = 0LL;
  if ( v35 == 1 )
  {
    v35 = 2;
    sub_18028CA54(v37, v36);
  }
  v35 = 3;
  if ( v33 )
    sub_1800A4E84(v32);
LABEL_28:
  WindowsDeleteString(string);
  string = 0LL;
  return v9;
}
