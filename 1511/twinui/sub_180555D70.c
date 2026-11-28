/*
 * XREFs of sub_180555D70 @ 0x180555D70
 * Callers:
 *     sub_1805558F4 @ 0x1805558F4 (sub_1805558F4.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18008C148 @ 0x18008C148 (sub_18008C148.c)
 *     sub_1800B2050 @ 0x1800B2050 (sub_1800B2050.c)
 *     sub_18012B434 @ 0x18012B434 (sub_18012B434.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1805560E4 @ 0x1805560E4 (sub_1805560E4.c)
 *     sub_18055615C @ 0x18055615C (sub_18055615C.c)
 *     sub_180556368 @ 0x180556368 (sub_180556368.c)
 */

__int64 __fastcall sub_180555D70(__int64 a1, int a2, __int64 a3)
{
  int v4; // ebx
  __int64 v7; // rdx
  __int64 v8; // rcx
  const WCHAR *StringRawBuffer; // rax
  __int64 v10; // rdx
  unsigned __int64 v11; // r9
  const WCHAR *v12; // r15
  PWSTR v13; // rax
  int v14; // r9d
  PWSTR v15; // rsi
  int v16; // r9d
  __int64 v17; // rdx
  __int64 v18; // rcx
  unsigned int v19; // esi
  unsigned int v20; // eax
  int v21; // r9d
  int v22; // r9d
  unsigned __int64 v23; // rsi
  int v24; // eax
  __int64 v26; // [rsp+20h] [rbp-20h]
  PCWSTR pszStart; // [rsp+30h] [rbp-10h] BYREF
  __int64 v28; // [rsp+38h] [rbp-8h] BYREF
  void *v29; // [rsp+80h] [rbp+40h] BYREF
  void *v30; // [rsp+98h] [rbp+58h] BYREF

  v4 = 0;
  if ( WindowsIsStringEmpty(*(HSTRING *)(a1 + 56)) )
    goto LABEL_47;
  v29 = 0LL;
  sub_18012B434((volatile signed __int32 **)&v29);
  v4 = sub_18008C148(v8, v7, &v29);
  if ( v4 >= 0 )
  {
    pszStart = 0LL;
    CoTaskMemFree(0LL);
    StringRawBuffer = WindowsGetStringRawBuffer(*(HSTRING *)(a1 + 56), 0LL);
    v11 = -1LL;
    do
      ++v11;
    while ( StringRawBuffer[v11] );
    v4 = sub_1800B2050((__int64)&pszStart, v10, StringRawBuffer, v11, v26, &pszStart);
    if ( v4 >= 0 )
    {
      v12 = pszStart;
      do
      {
        v13 = StrChrW(v12, 59);
        v15 = v13;
        if ( v13 )
          *v13 = 0;
        v30 = 0LL;
        v4 = sub_18055615C(a1, a2, (_DWORD)v12, v14, (__int64)&v30);
        if ( v4 >= 0 )
          v4 = (*(__int64 (__fastcall **)(void *, void *))(*(_QWORD *)v29 + 40LL))(v29, v30);
        if ( v15 )
          v12 = v15 + 1;
        sub_180008184((__int64 *)&v30);
      }
      while ( v15 && v4 >= 0 );
      if ( v4 >= 0 )
      {
        if ( *(_QWORD *)(a1 + 48) )
          v4 = (*(__int64 (__fastcall **)(void *, _QWORD))(*(_QWORD *)v29 + 40LL))(v29, *(_QWORD *)(a1 + 48));
        if ( v4 >= 0 )
        {
          v30 = 0LL;
          sub_180008184((__int64 *)&v30);
          v4 = sub_1805560E4(a1, 1, (_DWORD)v29, v16, (__int64)&v30);
          if ( v4 >= 0 )
            v4 = (*(__int64 (__fastcall **)(__int64, void *))(*(_QWORD *)a3 + 40LL))(a3, v30);
          sub_180008184((__int64 *)&v30);
        }
      }
    }
    CoTaskMemFree((LPVOID)pszStart);
  }
  sub_18012B434((volatile signed __int32 **)&v29);
  if ( v4 >= 0 )
  {
LABEL_47:
    if ( (unsigned __int8)sub_180556368(a1) )
    {
      v30 = 0LL;
      sub_18012B434((volatile signed __int32 **)&v30);
      v4 = sub_18008C148(v18, v17, &v30);
      if ( v4 >= 0 )
      {
        v4 = (*(__int64 (__fastcall **)(_QWORD, void **))(**(_QWORD **)(a1 + 8) + 56LL))(*(_QWORD *)(a1 + 8), &v29);
        v19 = 0;
        if ( (_DWORD)v29 )
        {
          while ( v4 >= 0 )
          {
            pszStart = 0LL;
            v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, PCWSTR *))(**(_QWORD **)(a1 + 8) + 48LL))(
                   *(_QWORD *)(a1 + 8),
                   v19,
                   &pszStart);
            if ( v4 >= 0 && !WindowsIsStringEmpty((HSTRING)pszStart) )
            {
              v28 = 0LL;
              v20 = (unsigned int)WindowsGetStringRawBuffer((HSTRING)pszStart, 0LL);
              v4 = sub_18055615C(a1, a2, v20, v21, (__int64)&v28);
              if ( v4 >= 0 )
                v4 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)v30 + 40LL))(v30, v28);
              sub_180008184(&v28);
            }
            if ( pszStart )
              WindowsDeleteString((HSTRING)pszStart);
            if ( ++v19 >= (unsigned int)v29 )
              goto LABEL_36;
          }
        }
        else
        {
LABEL_36:
          if ( v4 >= 0 )
          {
            pszStart = 0LL;
            sub_180008184((__int64 *)&pszStart);
            v4 = sub_1805560E4(a1, 1, (_DWORD)v30, v22, (__int64)&pszStart);
            if ( v4 >= 0 )
              v4 = (*(__int64 (__fastcall **)(__int64, PCWSTR))(*(_QWORD *)a3 + 40LL))(a3, pszStart);
            sub_180008184((__int64 *)&pszStart);
          }
        }
      }
      sub_18012B434((volatile signed __int32 **)&v30);
    }
  }
  v23 = 0LL;
  if ( v4 >= 0 )
  {
    do
    {
      if ( v23 >= *(_QWORD *)(a1 + 24) )
        break;
      v24 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a3 + 40LL))(
              a3,
              *(_QWORD *)(*(_QWORD *)(a1 + 16) + 8 * v23++));
      v4 = v24;
    }
    while ( v24 >= 0 );
  }
  return (unsigned int)v4;
}
