/*
 * XREFs of sub_1802B7C2C @ 0x1802B7C2C
 * Callers:
 *     sub_1802B3490 @ 0x1802B3490 (sub_1802B3490.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18004541C @ 0x18004541C (sub_18004541C.c)
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802B0F78 @ 0x1802B0F78 (sub_1802B0F78.c)
 *     sub_1802B4AB8 @ 0x1802B4AB8 (sub_1802B4AB8.c)
 *     sub_1802B6884 @ 0x1802B6884 (sub_1802B6884.c)
 *     sub_1802B8398 @ 0x1802B8398 (sub_1802B8398.c)
 */

int __fastcall sub_1802B7C2C(char *pData)
{
  int result; // eax
  __int64 v3; // rcx
  char v4; // r12
  unsigned int v5; // edi
  _DWORD *Children; // rax
  _DWORD *v7; // rbx
  int v8; // r15d
  _DWORD *v9; // rdx
  LPWSTR FileNameW; // rax
  int v11; // ebx
  __int64 v12; // rdx
  __int64 v13; // rdi
  DWORD pHandle; // [rsp+20h] [rbp-60h]
  IUnknown *punk; // [rsp+30h] [rbp-50h] BYREF
  __int64 v16; // [rsp+38h] [rbp-48h] BYREF
  HANDLE hObject; // [rsp+40h] [rbp-40h] BYREF
  char v18[8]; // [rsp+48h] [rbp-38h] BYREF
  _QWORD v19[4]; // [rsp+50h] [rbp-30h]

  result = SHCreateThreadWithHandle((LPTHREAD_START_ROUTINE)sub_1802B0F60, pData, 0x860u, 0LL, &hObject);
  if ( result )
  {
    sub_18004541C(v3, &hObject, 1u, 0xFFFFFFFF, pHandle, 0);
    result = CloseHandle(hObject);
  }
  if ( *((_WORD *)pData + 220) )
  {
    v4 = 0;
    v19[0] = *((_QWORD *)pData + 17);
    v5 = 0;
    v19[1] = *((_QWORD *)pData + 18);
    v19[2] = *((_QWORD *)pData + 19);
    v19[3] = *((_QWORD *)pData + 20);
    punk = 0LL;
    do
    {
      if ( v5 >= 4 )
        break;
      Children = (_DWORD *)DirectUI::Element::GetChildren(v19[v5], v18);
      v7 = Children;
      if ( Children )
      {
        v8 = 0;
        if ( (*Children & 0xFFFFFFF) != 0 )
        {
          while ( 1 )
          {
            sub_180008184((__int64 *)&punk);
            v9 = (*v7 & 0x10000000) != 0 ? (_DWORD *)*((_QWORD *)v7 + 1) : v7 + 2;
            if ( (int)sub_1802B6884((__int64)pData, *(_QWORD *)&v9[2 * v8], (const WCHAR *)pData + 220, &punk) >= 0 )
              break;
            if ( ++v8 >= (*v7 & 0xFFFFFFFu) )
              goto LABEL_15;
          }
          v4 = 1;
        }
      }
LABEL_15:
      ++v5;
    }
    while ( !v4 );
    if ( !v4 )
    {
      FileNameW = PathFindFileNameW((LPCWSTR)pData + 220);
      if ( (unsigned int)SHELL32_779(FileNameW) )
      {
        SHCreateThread((LPTHREAD_START_ROUTINE)sub_1800594F0, pData, 0x860u, (LPTHREAD_START_ROUTINE)sub_1802B0F10);
        return sub_180008184((__int64 *)&punk);
      }
      sub_180008184((__int64 *)&punk);
      if ( (int)SHELL32_765(4294967294LL, *((_QWORD *)pData + 34), pData + 440, &punk) < 0 )
        return sub_180008184((__int64 *)&punk);
    }
    v11 = 0;
    if ( !sub_1802B4AB8((__int64)pData, 0) )
      goto LABEL_24;
    v16 = 0LL;
    if ( (int)sub_1802B0F78(&punk, &v16) >= 0 )
    {
      LOBYTE(v12) = 1;
      v11 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v16 + 24LL))(v16, v12);
    }
    sub_180008184(&v16);
    if ( v11 >= 0 )
    {
LABEL_24:
      if ( (pData[408] & 4) == 0 )
      {
        v13 = *((_QWORD *)pData + 33);
        v16 = 0LL;
        sub_180008184(&v16);
        if ( (*(int (__fastcall **)(__int64, _QWORD, void *, void *, __int64 *))(*(_QWORD *)v13 + 24LL))(
               v13,
               0LL,
               &unk_1806A9740,
               &unk_1806B3120,
               &v16) >= 0 )
        {
          IUnknown_SetSite(punk, (IUnknown *)pData + 3);
          sub_1802B8398(pData, &punk);
          ((void (__fastcall *)(IUnknown *, __int64))punk->__vftable[2].Release)(punk, v16);
          IUnknown_SetSite(punk, 0LL);
          if ( (qword_18075F640 & 8) != 0 )
            sub_1800E4BC4(RegHandle, &stru_1806592C0);
        }
        sub_180008184(&v16);
      }
    }
    return sub_180008184((__int64 *)&punk);
  }
  return result;
}
