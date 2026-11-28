/*
 * XREFs of WluiPromptForCredentials @ 0x14005A618
 * Callers:
 *     ?HandleSecurePrompting@@YAKKU_CREDUI_CONTEXT@@UCREDUI_INFO_INTERNAL_CONTEXT@@KKPEAEKHKPEAPEAEPEAKPEAH44@Z @ 0x140046308 (-HandleSecurePrompting@@YAKKU_CREDUI_CONTEXT@@UCREDUI_INFO_INTERNAL_CONTEXT@@KKPEAEKHKPEAPEAEPEA.c)
 * Callees:
 *     sub_14001A6A0 @ 0x14001A6A0 (sub_14001A6A0.c)
 */

__int64 __fastcall WluiPromptForCredentials(
        int a1,
        __int64 a2,
        _OWORD *a3,
        int a4,
        int a5,
        __int64 a6,
        int a7,
        int a8,
        int a9,
        _QWORD *a10,
        __int64 a11,
        __int64 a12,
        __int64 a13,
        __int64 a14)
{
  unsigned int v18; // ebx
  int v19; // edi
  int v21; // [rsp+20h] [rbp-158h]
  int v22; // [rsp+38h] [rbp-140h]
  _OWORD v27[6]; // [rsp+A0h] [rbp-D8h] BYREF
  __int64 v28; // [rsp+100h] [rbp-78h]
  _OWORD v29[5]; // [rsp+110h] [rbp-68h] BYREF

  *a10 = 0LL;
  v18 = 21;
  EnterCriticalSection(&stru_140079C88);
  v19 = sub_14001A6A0();
  LeaveCriticalSection(&stru_140079C88);
  if ( v19 )
  {
    v29[0] = *a3;
    v29[1] = a3[1];
    v29[2] = a3[2];
    v29[3] = a3[3];
    v29[4] = a3[4];
    v27[0] = *(_OWORD *)a2;
    v27[1] = *(_OWORD *)(a2 + 16);
    v27[2] = *(_OWORD *)(a2 + 32);
    v27[3] = *(_OWORD *)(a2 + 48);
    v27[4] = *(_OWORD *)(a2 + 64);
    v27[5] = *(_OWORD *)(a2 + 80);
    v28 = *(_QWORD *)(a2 + 96);
    v22 = a4;
    v21 = a1;
    return (unsigned int)NdrClientCall3(
                           (MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo,
                           0xBu,
                           0LL,
                           Binding,
                           v21,
                           v27,
                           v29,
                           v22,
                           a5,
                           a6,
                           a7,
                           a8,
                           a9,
                           a10,
                           a11,
                           a12,
                           a13,
                           a14).Pointer;
  }
  return v18;
}
