/*
 * XREFs of sub_18004541C @ 0x18004541C
 * Callers:
 *     sub_1800453EC @ 0x1800453EC (sub_1800453EC.c)
 *     sub_1801F4734 @ 0x1801F4734 (sub_1801F4734.c)
 *     sub_18024F6AC @ 0x18024F6AC (sub_18024F6AC.c)
 *     sub_1802B7C2C @ 0x1802B7C2C (sub_1802B7C2C.c)
 *     sub_18038F784 @ 0x18038F784 (sub_18038F784.c)
 *     sub_18048A8B4 @ 0x18048A8B4 (sub_18048A8B4.c)
 *     sub_180495D1C @ 0x180495D1C (sub_180495D1C.c)
 *     sub_1804BC4EC @ 0x1804BC4EC (sub_1804BC4EC.c)
 *     sub_1804C8E14 @ 0x1804C8E14 (sub_1804C8E14.c)
 *     sub_18051E068 @ 0x18051E068 (sub_18051E068.c)
 *     sub_18051F118 @ 0x18051F118 (sub_18051F118.c)
 *     sub_1805A1FE0 @ 0x1805A1FE0 (sub_1805A1FE0.c)
 * Callees:
 *     sub_180045588 @ 0x180045588 (sub_180045588.c)
 */

__int64 __fastcall sub_18004541C(__int64 a1, HANDLE *a2, ULONG a3, DWORD a4, DWORD a5, DWORD a6)
{
  BOOL v9; // edi
  DWORD TickCount; // r15d
  DWORD v11; // edx
  __int64 result; // rax
  _BOOL8 v13; // r12
  DWORD dwFlags; // edi
  int v15; // eax
  DWORD v16; // ecx
  HRESULT v17; // eax
  HCURSOR CursorW; // rax
  DWORD v19; // eax
  tagMSG Msg; // [rsp+30h] [rbp-30h] BYREF
  __int64 pAptType; // [rsp+A0h] [rbp+40h] BYREF
  APTTYPEQUALIFIER pAptQualifier; // [rsp+A8h] [rbp+48h] BYREF
  DWORD dwindex; // [rsp+B8h] [rbp+58h] BYREF

  pAptType = a1;
  v9 = CoGetApartmentType((APTTYPE *)&pAptType, &pAptQualifier) >= 0
    && pAptQualifier == APTTYPEQUALIFIER_APPLICATION_STA
    && !(_DWORD)pAptType;
  TickCount = GetTickCount();
  v11 = a4;
  result = 0xFFFFFFFFLL;
  a5 = a4;
  if ( a2 || a4 != -1 )
  {
    v13 = v9;
    dwFlags = a6;
    while ( 1 )
    {
      if ( v13 )
      {
        v17 = CoWaitForMultipleHandles(dwFlags & 4 | 0x18, v11, a3, a2, &dwindex);
        if ( v17 == -2147417835 )
        {
          dwindex = 258;
        }
        else if ( v17 < 0 )
        {
          dwindex = -1;
        }
      }
      else
      {
        dwindex = MsgWaitForMultipleObjectsEx(a3, a2, v11, 0x1CFFu, dwFlags);
      }
      v15 = sub_180045588(TickCount, a4, &a5);
      v16 = dwindex;
      if ( !v15 )
        v16 = 258;
      dwindex = v16;
      if ( v16 != a3 )
        goto LABEL_23;
      while ( 1 )
      {
        if ( !PeekMessageW(&Msg, 0LL, 0, 0, 1u) )
        {
          v16 = dwindex;
          goto LABEL_20;
        }
        if ( Msg.message == 18 )
          break;
        TranslateMessage(&Msg);
        if ( Msg.message != 32 || LOWORD(Msg.lParam) == 0xFFFE )
        {
          DispatchMessageW(&Msg);
        }
        else
        {
          CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F02);
          SetCursor(CursorW);
        }
        if ( a3 )
        {
          v16 = WaitForMultipleObjectsEx(a3, a2, 0, 0, 0);
          if ( v16 != 258 )
          {
            dwindex = v16;
            goto LABEL_20;
          }
        }
        if ( !(unsigned int)sub_180045588(TickCount, a4, &a5) )
          goto LABEL_38;
      }
      PostQuitMessage(Msg.wParam);
LABEL_38:
      v16 = 258;
      dwindex = 258;
LABEL_20:
      if ( v16 != a3 )
      {
LABEL_23:
        if ( v16 != 192 )
          break;
      }
      v11 = a5;
    }
    if ( v16 == 258 && a3 )
    {
      v19 = WaitForMultipleObjectsEx(a3, a2, 0, 0, 0);
      v16 = dwindex;
      if ( v19 != 258 )
        return v19;
    }
    return v16;
  }
  return result;
}
