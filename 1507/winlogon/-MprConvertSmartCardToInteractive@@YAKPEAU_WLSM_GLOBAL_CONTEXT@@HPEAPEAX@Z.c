/*
 * XREFs of ?MprConvertSmartCardToInteractive@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@HPEAPEAX@Z @ 0x140041AFC
 * Callers:
 *     ?MprLogonNotifyHelper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x1400233C0 (-MprLogonNotifyHelper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 * Callees:
 *     WlSecureDesktop_midl_user_allocate @ 0x14000B790 (WlSecureDesktop_midl_user_allocate.c)
 *     memcpy_0 @ 0x14002B1C2 (memcpy_0.c)
 *     WMsg_midl_user_free @ 0x1400592F0 (WMsg_midl_user_free.c)
 */

__int64 __fastcall MprConvertSmartCardToInteractive(struct _WLSM_GLOBAL_CONTEXT *a1, int a2, void **a3)
{
  __int64 v4; // rdi
  unsigned __int32 v5; // ebx
  __int64 v6; // rsi
  _WORD *v7; // r13
  _WORD *v8; // r12
  _DWORD *v9; // rcx
  int v10; // edi
  unsigned __int16 *v11; // rdx
  __int64 v12; // r14
  __int64 v13; // rcx
  __int64 v14; // rax
  int v15; // edx
  unsigned int v16; // r15d
  _WORD *v17; // rbx
  __int64 v18; // rax
  __int16 v19; // ax
  __int64 v20; // r15
  __int64 v21; // r15
  _WORD *v22; // rdx
  __int16 v23; // ax
  __int64 v24; // rax
  __int64 v25; // rcx
  BYTE Data[4]; // [rsp+34h] [rbp-54h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-50h] BYREF
  _WORD *v29; // [rsp+40h] [rbp-48h]
  _WORD *v30; // [rsp+48h] [rbp-40h]
  DWORD Type; // [rsp+98h] [rbp+10h] BYREF
  void **v32; // [rsp+A0h] [rbp+18h]
  DWORD cbData; // [rsp+A8h] [rbp+20h] BYREF

  v32 = a3;
  v29 = 0LL;
  hKey = 0LL;
  Type = 0;
  *(_DWORD *)Data = 0;
  cbData = 4;
  if ( a2 )
    v4 = *((_QWORD *)a1 + 4);
  else
    v4 = *((_QWORD *)a1 + 3);
  v5 = RegOpenKeyExW(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon\\Notify",
         0,
         0x20019u,
         &hKey);
  if ( !v5 )
  {
    v5 = RegQueryValueExW(hKey, L"SmartCardLogonNotify", 0LL, &Type, Data, &cbData);
    if ( !v5 && Type == 4 && cbData == 4 )
    {
      if ( *(_DWORD *)Data )
      {
        v6 = *(_QWORD *)(*(_QWORD *)a1 + 104LL);
        if ( v6 )
        {
          v7 = *(_WORD **)(v4 + 88);
          if ( v7 )
          {
            v8 = *(_WORD **)(v4 + 96);
            if ( v8 )
            {
              v9 = *(_DWORD **)(v6 + 16);
              if ( v9 )
              {
                v10 = *v9;
                if ( ((*v9 - 6) & 0xFFFFFFFD) != 0 )
                {
                  if ( ((v10 - 13) & 0xFFFFFFFD) != 0 )
                    goto LABEL_40;
                  v11 = (unsigned __int16 *)(v9 + 10);
                }
                else
                {
                  v11 = (unsigned __int16 *)(v9 + 2);
                }
                v30 = v11;
                v12 = -1LL;
                v13 = -1LL;
                do
                  ++v13;
                while ( v8[v13] );
                v14 = -1LL;
                do
                  ++v14;
                while ( v7[v14] );
                v15 = *v11 + 2 * (v14 + v13);
                if ( v10 == 6 || (v16 = 64, v10 == 13) )
                  v16 = 56;
                v17 = WlSecureDesktop_midl_user_allocate(v16 + v15);
                v29 = v17;
                if ( v17 )
                {
                  v18 = -1LL;
                  do
                    ++v18;
                  while ( v8[v18] );
                  v19 = 2 * v18;
                  v17[4] = v19;
                  v17[5] = v19;
                  *((_QWORD *)v17 + 2) = v16;
                  memcpy_0(&v17[v16 / 2], v8, (unsigned __int16)v17[4]);
                  v20 = (unsigned __int16)v17[4] + v16;
                  do
                    ++v12;
                  while ( v7[v12] );
                  v17[12] = 2 * v12;
                  v17[13] = 2 * v12;
                  *((_QWORD *)v17 + 4) = (unsigned int)v20;
                  memcpy_0((char *)v17 + v20, v7, (unsigned __int16)v17[12]);
                  v21 = (unsigned __int16)v17[12] + (unsigned int)v20;
                  v22 = v30;
                  v23 = *v30;
                  v17[20] = *v30;
                  v17[21] = v23;
                  *((_QWORD *)v17 + 6) = (unsigned int)v21;
                  memcpy_0(
                    (char *)v17 + v21,
                    (const void *)(*(_QWORD *)(v6 + 16) + *((_QWORD *)v22 + 1)),
                    (unsigned __int16)v17[20]);
                  if ( v10 == 6 || v10 == 13 )
                  {
                    *(_DWORD *)v17 = 2;
                  }
                  else if ( v10 == 8 || v10 == 15 )
                  {
                    *(_DWORD *)v17 = 7;
                    v24 = *(_QWORD *)(v6 + 16);
                    if ( v10 == 8 )
                      v25 = *(_QWORD *)(v24 + 40);
                    else
                      v25 = *(_QWORD *)(v24 + 72);
                    *((_QWORD *)v17 + 7) = v25;
                  }
                  *v32 = *(void **)(v6 + 16);
                  *(_QWORD *)(v6 + 16) = v17;
                  v29 = 0LL;
                  v5 = 0;
                }
                else
                {
                  v5 = 14;
                }
              }
            }
          }
        }
      }
    }
  }
LABEL_40:
  if ( hKey )
    RegCloseKey(hKey);
  return v5;
}
