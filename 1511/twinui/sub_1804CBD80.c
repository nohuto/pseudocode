/*
 * XREFs of sub_1804CBD80 @ 0x1804CBD80
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18004C550 @ 0x18004C550 (sub_18004C550.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     sub_1800D466C @ 0x1800D466C (sub_1800D466C.c)
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     sub_1800E4BD8 @ 0x1800E4BD8 (sub_1800E4BD8.c)
 *     sub_18010C694 @ 0x18010C694 (sub_18010C694.c)
 *     sub_180133920 @ 0x180133920 (sub_180133920.c)
 *     sub_18013F7D8 @ 0x18013F7D8 (sub_18013F7D8.c)
 *     sub_18013F888 @ 0x18013F888 (sub_18013F888.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804C8678 @ 0x1804C8678 (sub_1804C8678.c)
 *     sub_1804C8F54 @ 0x1804C8F54 (sub_1804C8F54.c)
 *     sub_1804CDD78 @ 0x1804CDD78 (sub_1804CDD78.c)
 *     sub_1804CDE0C @ 0x1804CDE0C (sub_1804CDE0C.c)
 */

__int64 __fastcall sub_1804CBD80(__int64 a1)
{
  int AgileReference; // esi
  __int64 v3; // rdi
  int v4; // eax
  __int64 v5; // rdi
  UINT32 StringLen; // ebx
  PCWSTR StringRawBuffer; // rax
  __int64 v8; // rdi
  IUnknown *v9; // r15
  HSTRING v10; // rdi
  __int64 v11; // rdi
  __int64 v12; // rdi
  __int64 v13; // rdi
  __int64 v15; // [rsp+20h] [rbp-50h] BYREF
  __int64 v16; // [rsp+28h] [rbp-48h] BYREF
  __int64 v17; // [rsp+30h] [rbp-40h] BYREF
  volatile signed __int64 *v18; // [rsp+38h] [rbp-38h] BYREF
  __int64 v19; // [rsp+40h] [rbp-30h] BYREF
  RTL_SRWLOCK *v20; // [rsp+48h] [rbp-28h] BYREF
  _QWORD Parameter[4]; // [rsp+50h] [rbp-20h] BYREF
  HSTRING string; // [rsp+B0h] [rbp+40h] BYREF
  IUnknown *pUnk; // [rsp+B8h] [rbp+48h] BYREF
  __int64 v24; // [rsp+C0h] [rbp+50h] BYREF
  __int64 v25; // [rsp+C8h] [rbp+58h] BYREF

  sub_18013F7D8(Parameter);
  if ( (qword_18075F640 & 0x8000) != 0 )
    sub_1800E4BC4(RegHandle, &stru_1806591C0);
  v19 = 0LL;
  AgileReference = sub_1804C8678((_QWORD *)(a1 + 48), &v19);
  if ( AgileReference >= 0 )
  {
    v3 = v19;
    v18 = 0LL;
    sub_18010C694(&v18);
    AgileReference = (*(__int64 (__fastcall **)(__int64, __int64, volatile signed __int64 **))(*(_QWORD *)v3 + 24LL))(
                       v3,
                       500LL,
                       &v18);
    if ( AgileReference < 0 )
    {
LABEL_60:
      sub_18010C694(&v18);
      goto LABEL_61;
    }
    v17 = 0LL;
    sub_180008184(&v17);
    AgileReference = (**(__int64 (__fastcall ***)(volatile signed __int64 *, void *, __int64 *))v18)(
                       v18,
                       &unk_1806D2628,
                       &v17);
    if ( AgileReference < 0 )
    {
LABEL_59:
      sub_180008184(&v17);
      goto LABEL_60;
    }
    pUnk = 0LL;
    v4 = sub_1804C8F54(v17, (__int64 *)&pUnk);
    AgileReference = v4;
    if ( (qword_18075F640 & 0x8000) != 0 )
      sub_1800E4BD8(RegHandle, &stru_18065A530, v4);
    if ( AgileReference >= 0 )
    {
      if ( pUnk )
      {
        if ( dwMilliseconds )
          Sleep(dwMilliseconds);
        v15 = 0LL;
        sub_180008184(&v15);
        AgileReference = ((__int64 (__fastcall *)(IUnknown *, void *, __int64 *))pUnk->QueryInterface)(
                           pUnk,
                           &unk_1806D1FB8,
                           &v15);
        if ( AgileReference >= 0 )
        {
          AgileReference = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v15 + 48LL))(v15, a1 + 104);
          if ( AgileReference >= 0 )
          {
            v25 = 0LL;
            sub_180008184(&v25);
            if ( ((__int64 (__fastcall *)(IUnknown *, void *, __int64 *))pUnk->QueryInterface)(
                   pUnk,
                   &unk_1806B0438,
                   &v25) >= 0 )
            {
              v5 = v25;
              v24 = 0LL;
              sub_180008184(&v24);
              if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v5 + 48LL))(v5, &v24) >= 0 && v24 )
              {
                string = 0LL;
                if ( (*(int (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v24 + 136LL))(v24, &string) >= 0 )
                {
                  StringLen = WindowsGetStringLen(string);
                  StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
                  sub_1800C58B0(a1 + 160, (__int64)StringRawBuffer, StringLen);
                }
                if ( string )
                  WindowsDeleteString(string);
              }
              AgileReference = 0;
              sub_180008184(&v24);
            }
            sub_180008184(&v25);
            if ( *(_DWORD *)(a1 + 104) || sub_18004C550((_WORD **)(a1 + 160)) )
            {
              v8 = *(_QWORD *)(a1 + 40);
              v9 = pUnk;
              if ( v8 )
              {
                *(_QWORD *)(a1 + 40) = 0LL;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
              }
              AgileReference = 0;
              if ( v9 )
              {
                string = 0LL;
                AgileReference = RoGetAgileReference(
                                   AGILEREFERENCE_DEFAULT,
                                   &stru_180620E78,
                                   v9,
                                   (IAgileReference **)&string);
                if ( AgileReference < 0 )
                {
                  v10 = string;
                }
                else
                {
                  v10 = *(HSTRING *)(a1 + 40);
                  *(_QWORD *)(a1 + 40) = string;
                }
                if ( v10 )
                {
                  string = 0LL;
                  (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v10 + 16LL))(v10);
                }
              }
            }
          }
        }
        sub_180008184(&v15);
      }
      else
      {
        AgileReference = -2147467259;
      }
    }
    if ( (unsigned int)WinSqmIsOptedIn() )
    {
      v15 = 0LL;
      sub_180008184(&v15);
      if ( (int)sub_1804CDE0C(a1 - 24, &v15) >= 0 )
      {
        v25 = 0LL;
        sub_180008184(&v25);
        if ( (int)sub_1804CDD78(a1 - 24, *(_QWORD *)(a1 + 88), &v25) >= 0 )
        {
          v11 = v15;
          v24 = 0LL;
          sub_180008184(&v24);
          if ( (*(int (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v11 + 64LL))(v11, v25, &v24) >= 0
            && (*(int (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v24 + 24LL))(v24, &string) >= 0 )
          {
            *(_BYTE *)(a1 + 81) = (_DWORD)string == 2;
          }
          sub_180008184(&v24);
        }
        sub_180008184(&v25);
      }
      sub_180008184(&v15);
    }
    if ( AgileReference >= 0 )
    {
LABEL_58:
      sub_180008184((__int64 *)&pUnk);
      goto LABEL_59;
    }
    sub_1800D466C((RTL_SRWLOCK *)(a1 + 200), &v20);
    v16 = 0LL;
    sub_180008184(&v16);
    AgileReference = sub_1804CDE0C(a1 - 24, &v16);
    if ( AgileReference < 0 )
    {
LABEL_57:
      sub_180008184(&v16);
      sub_180133920(&v20);
      goto LABEL_58;
    }
    v15 = 0LL;
    sub_180008184(&v15);
    AgileReference = sub_1804CDD78(a1 - 24, *(_QWORD *)(a1 + 88), &v15);
    if ( AgileReference < 0 )
    {
LABEL_56:
      sub_180008184(&v15);
      goto LABEL_57;
    }
    v12 = v16;
    v25 = 0LL;
    sub_180008184(&v25);
    AgileReference = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v12 + 64LL))(v12, v15, &v25);
    if ( AgileReference < 0 )
    {
LABEL_55:
      sub_180008184(&v25);
      goto LABEL_56;
    }
    v13 = v25;
    v24 = 0LL;
    sub_180008184(&v24);
    AgileReference = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v13 + 80LL))(v13, &v24);
    if ( AgileReference >= 0 )
    {
      if ( !v24 )
        goto LABEL_53;
      AgileReference = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v24 + 32LL))(v24, &string);
      if ( AgileReference >= 0 )
      {
        if ( (unsigned int)string <= 1 )
        {
          *(_BYTE *)(a1 + 300) = 1;
          goto LABEL_54;
        }
LABEL_53:
        AgileReference = -2147024875;
      }
    }
LABEL_54:
    sub_180008184(&v24);
    goto LABEL_55;
  }
LABEL_61:
  sub_180008184(&v19);
  sub_18013F888((__int64)Parameter);
  return (unsigned int)AgileReference;
}
