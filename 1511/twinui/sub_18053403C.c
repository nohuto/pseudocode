/*
 * XREFs of sub_18053403C @ 0x18053403C
 * Callers:
 *     sub_1805346E0 @ 0x1805346E0 (sub_1805346E0.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180134398 @ 0x180134398 (sub_180134398.c)
 *     sub_1801441F8 @ 0x1801441F8 (sub_1801441F8.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180530258 @ 0x180530258 (sub_180530258.c)
 *     sub_18053225C @ 0x18053225C (sub_18053225C.c)
 *     sub_180532820 @ 0x180532820 (sub_180532820.c)
 *     sub_1805329E4 @ 0x1805329E4 (sub_1805329E4.c)
 *     sub_180532A7C @ 0x180532A7C (sub_180532A7C.c)
 *     sub_180532B38 @ 0x180532B38 (sub_180532B38.c)
 *     sub_180532C38 @ 0x180532C38 (sub_180532C38.c)
 *     sub_180532CB8 @ 0x180532CB8 (sub_180532CB8.c)
 *     sub_180532D48 @ 0x180532D48 (sub_180532D48.c)
 *     sub_180532E00 @ 0x180532E00 (sub_180532E00.c)
 *     sub_180532F90 @ 0x180532F90 (sub_180532F90.c)
 *     sub_18053319C @ 0x18053319C (sub_18053319C.c)
 *     sub_1805331E0 @ 0x1805331E0 (sub_1805331E0.c)
 *     sub_1805332E0 @ 0x1805332E0 (sub_1805332E0.c)
 *     sub_1805336EC @ 0x1805336EC (sub_1805336EC.c)
 *     sub_1805337FC @ 0x1805337FC (sub_1805337FC.c)
 *     sub_1805346A4 @ 0x1805346A4 (sub_1805346A4.c)
 *     sub_1805376CC @ 0x1805376CC (sub_1805376CC.c)
 */

LONG_PTR __fastcall sub_18053403C(__int64 a1, HWND a2, UINT a3, WPARAM a4, LPARAM lParam)
{
  UINT v7; // r12d
  char v8; // r14
  LONG_PTR v9; // r13
  _QWORD *v10; // r12
  __int64 v11; // rdx
  __int64 v12; // rdi
  int v13; // eax
  int v14; // edx
  __int64 v15; // rbx
  __int64 v16; // rdi
  HWND v17; // rdx
  __int64 *v18; // rax
  HWND v19; // rdx
  __int64 *v20; // rax
  HWND v21; // rdx
  __int64 *v22; // rax
  __int64 v24; // [rsp+20h] [rbp-20h] BYREF
  IRawElementProviderSimple *el; // [rsp+28h] [rbp-18h] BYREF
  tagPOINT Points; // [rsp+30h] [rbp-10h] BYREF
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+38h]
  void *ppvOut; // [rsp+80h] [rbp+40h] BYREF
  HWND hWnd; // [rsp+88h] [rbp+48h]
  UINT v30; // [rsp+90h] [rbp+50h]

  v30 = a3;
  hWnd = a2;
  ppvOut = (void *)a1;
  v7 = a3;
  sub_180007414(&ppvOut);
  v8 = 0;
  v9 = 0LL;
  if ( v7 <= 0x202 )
  {
    if ( v7 == 514 )
    {
      if ( sub_1805336EC(a1, 0x202u) )
      {
        LODWORD(ppvOut) = (__int16)lParam;
        HIDWORD(ppvOut) = SWORD1(lParam);
        sub_180532E00(a1, (__int64)ppvOut);
        goto LABEL_82;
      }
      goto LABEL_81;
    }
    if ( v7 == 6 )
    {
      if ( !a4 && sub_1805336EC(a1, 6u) )
      {
        ppvOut = 0LL;
        v15 = 0LL;
        sub_180008184((__int64 *)&ppvOut);
        if ( IUnknown_QueryService(*(IUnknown **)(a1 + 8), &stru_1805F48C0, &stru_180625CF0, &ppvOut) >= 0 )
          v15 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)ppvOut + 96LL))(ppvOut);
        if ( lParam != v15 )
          PostMessageW(*(HWND *)(a1 + 144), 0x401u, 0LL, 0LL);
        sub_180008184((__int64 *)&ppvOut);
      }
    }
    else
    {
      switch ( v7 )
      {
        case 0x10u:
          goto LABEL_82;
        case 0x14u:
          v9 = 1LL;
          goto LABEL_82;
        case 0x21u:
          if ( *(_DWORD *)(a1 + 140) != 6 )
          {
            v9 = 3LL;
            goto LABEL_82;
          }
          goto LABEL_81;
      }
      if ( v7 != 61 )
      {
        switch ( v7 )
        {
          case 0x47u:
            goto LABEL_82;
          case 0x100u:
            if ( sub_1805336EC(a1, 0x100u) )
            {
              sub_180532CB8(a1, a4);
              goto LABEL_82;
            }
            break;
          case 0x200u:
            if ( sub_1805336EC(a1, 0x200u) )
            {
              LODWORD(ppvOut) = (__int16)lParam;
              HIDWORD(ppvOut) = SWORD1(lParam);
              sub_180532F90(a1, (unsigned __int64)ppvOut);
              goto LABEL_82;
            }
            break;
          default:
            if ( v7 == 513 && sub_1805336EC(a1, 0x201u) )
            {
              LODWORD(ppvOut) = (__int16)lParam;
              HIDWORD(ppvOut) = SWORD1(lParam);
              sub_180532D48(a1, (__int64)ppvOut);
              goto LABEL_82;
            }
            break;
        }
        goto LABEL_81;
      }
      if ( *(_BYTE *)(a1 + 264) && lParam == -25 )
      {
        v10 = (_QWORD *)(a1 + 88);
        if ( *(_QWORD *)(a1 + 88) )
          goto LABEL_31;
        if ( !*(_QWORD *)(a1 + 128) )
          goto LABEL_31;
        sub_180008184((__int64 *)(a1 + 88));
        if ( (int)sub_1805376CC(a1 + 16, v11, a1 + 88) < 0 )
          goto LABEL_31;
        v24 = 0LL;
        Points = 0LL;
        ppvOut = 0LL;
        if ( *(_DWORD *)(a1 + 140) == 6 )
        {
          v12 = *(_QWORD *)(a1 + 128);
          sub_180008184(&v24);
          v13 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v12 + 72LL))(v12, &v24);
          if ( v13 >= 0 )
          {
            sub_180008184((__int64 *)&ppvOut);
            v13 = sub_180530258(*(_QWORD *)(a1 + 80), &ppvOut);
            if ( v13 >= 0 )
            {
              (*(void (__fastcall **)(_QWORD, void *, __int64))(*(_QWORD *)*v10 + 88LL))(*v10, ppvOut, v24);
              goto LABEL_30;
            }
            v14 = 2320;
          }
          else
          {
            v14 = 2319;
          }
          sub_180145174((int)retaddr, v14, (int)"shell\\twinui\\windowarrangementvisuals\\lib\\dragvisual.cpp", v13);
        }
LABEL_30:
        (*(void (__fastcall **)(__int64))(*(_QWORD *)(a1 + 16) + 224LL))(a1 + 16);
        sub_180008184((__int64 *)&ppvOut);
        sub_180008184((__int64 *)&Points);
        sub_180008184(&v24);
LABEL_31:
        el = 0LL;
        if ( *v10 )
        {
          sub_180134398((volatile signed __int32 **)&el);
          if ( (**(int (__fastcall ***)(_QWORD, _DWORD *, IRawElementProviderSimple **))*v10)(
                 *v10,
                 &dword_1805EE428,
                 &el) >= 0 )
          {
            v9 = UiaReturnRawElementProvider(*(HWND *)(a1 + 144), a4, -25LL, el);
            v8 = 1;
          }
        }
        sub_180134398((volatile signed __int32 **)&el);
        v7 = v30;
LABEL_80:
        if ( v8 )
          goto LABEL_82;
        goto LABEL_81;
      }
    }
    goto LABEL_81;
  }
  switch ( v7 )
  {
    case 0x215u:
      sub_180532A7C(a1);
      v8 = 1;
      goto LABEL_80;
    case 0x245u:
      if ( !(unsigned __int8)sub_1805346A4((unsigned __int16)a4) )
        goto LABEL_81;
      if ( sub_1805336EC(a1, 0x245u) )
      {
        v21 = *(HWND *)(a1 + 144);
        LODWORD(ppvOut) = (__int16)lParam;
        HIDWORD(ppvOut) = SWORD1(lParam);
        v22 = (__int64 *)sub_1801441F8(&Points, v21, (LONG *)&ppvOut);
        sub_1805332E0(a1, (unsigned __int16)a4, *v22);
      }
      break;
    case 0x246u:
      if ( !(unsigned __int8)sub_1805346A4((unsigned __int16)a4) )
        goto LABEL_81;
      if ( sub_1805336EC(a1, 0x246u) )
      {
        v19 = *(HWND *)(a1 + 144);
        LODWORD(ppvOut) = (__int16)lParam;
        HIDWORD(ppvOut) = SWORD1(lParam);
        v20 = (__int64 *)sub_1801441F8(&Points, v19, (LONG *)&ppvOut);
        sub_1805331E0(a1, (unsigned __int16)a4, *v20);
      }
      break;
    case 0x247u:
      if ( !(unsigned __int8)sub_1805346A4((unsigned __int16)a4) )
        goto LABEL_81;
      if ( sub_1805336EC(a1, 0x247u) )
      {
        v17 = *(HWND *)(a1 + 144);
        LODWORD(ppvOut) = (__int16)lParam;
        HIDWORD(ppvOut) = SWORD1(lParam);
        v18 = (__int64 *)sub_1801441F8(&Points, v17, (LONG *)&ppvOut);
        if ( (_WORD)a4 )
        {
          if ( (unsigned __int16)a4 == *(_DWORD *)(a1 + 320) )
          {
            if ( *(_BYTE *)(a1 + 317) )
            {
              sub_180532C38(a1, (unsigned __int16)a4, *v18);
              *(_BYTE *)(a1 + 317) = 0;
            }
            else
            {
              sub_180532B38(a1, *v18);
            }
            *(_DWORD *)(a1 + 320) = 0;
          }
        }
      }
      break;
    case 0x24Cu:
      sub_18053319C(a1, (unsigned __int16)a4);
      break;
    case 0x2A3u:
      if ( !sub_1805336EC(a1, 0x2A3u) )
      {
LABEL_81:
        v9 = DefWindowProcW(hWnd, v7, a4, lParam);
        break;
      }
      sub_1805337FC(a1, 0);
      if ( *(HWND *)(a1 + 144) != GetCapture() && !*(_DWORD *)(a1 + 320) )
        sub_18053225C(a1);
      break;
    default:
      switch ( v7 )
      {
        case 0x327u:
          sub_180532820(a1, a4);
          break;
        case 0x401u:
          sub_1805329E4(a1);
          break;
        case 0x402u:
          v16 = *(_QWORD *)(a1 + 88);
          if ( v16 )
            (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v16 + 24LL))(*(_QWORD *)(a1 + 88));
          break;
      }
      goto LABEL_81;
  }
LABEL_82:
  if ( a1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 16LL))(a1);
  return v9;
}
