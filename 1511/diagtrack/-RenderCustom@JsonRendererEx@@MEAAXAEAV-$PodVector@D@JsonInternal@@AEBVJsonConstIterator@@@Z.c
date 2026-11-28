/*
 * XREFs of ?RenderCustom@JsonRendererEx@@MEAAXAEAV?$PodVector@D@JsonInternal@@AEBVJsonConstIterator@@@Z @ 0x18003F7F0
 * Callers:
 *     ?RenderStructure@JsonRenderer@@AEAAXAEBVJsonConstIterator@@_N@Z @ 0x18003F1F0 (-RenderStructure@JsonRenderer@@AEAAXAEBVJsonConstIterator@@_N@Z.c)
 * Callees:
 *     ?Grow@?$PodVector@D@JsonInternal@@AEAAXI@Z @ 0x18003F10C (-Grow@-$PodVector@D@JsonInternal@@AEAAXI@Z.c)
 *     ?push_back@?$PodVector@D@JsonInternal@@QEAAXAEBD@Z @ 0x18003F960 (-push_back@-$PodVector@D@JsonInternal@@QEAAXAEBD@Z.c)
 *     ?JsonRenderFileTime@@YAIAEBU_FILETIME@@PEAD@Z @ 0x18003F9A4 (-JsonRenderFileTime@@YAIAEBU_FILETIME@@PEAD@Z.c)
 *     JsonRenderGuidImpl_char_ @ 0x1800774DC (JsonRenderGuidImpl_char_.c)
 *     ?Data@JsonValue@@QEAAPEAXPEAI@Z @ 0x180078B2C (-Data@JsonValue@@QEAAPEAXPEAI@Z.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     ?RenderCustom@JsonRenderer@@MEAAXAEAV?$PodVector@D@JsonInternal@@AEBVJsonConstIterator@@@Z @ 0x1800FEDB4 (-RenderCustom@JsonRenderer@@MEAAXAEAV-$PodVector@D@JsonInternal@@AEBVJsonConstIterator@@@Z.c)
 */

__int64 __fastcall JsonRendererEx::RenderCustom(JsonRenderer *this, __int64 a2, __int64 **a3)
{
  __int64 v4; // rdx
  __int64 v6; // r8
  char v7; // al
  JsonValue *v8; // rcx
  struct _FILETIME v9; // rcx
  char *v10; // rdi
  __int64 v11; // rsi
  int v12; // edx
  char v13; // al
  char *v15; // rdi
  __int64 v16; // rsi
  int v17; // edx
  char v18; // al
  _BYTE v19[16]; // [rsp+20h] [rbp-50h] BYREF
  struct _FILETIME v20[2]; // [rsp+30h] [rbp-40h] BYREF
  char v21[40]; // [rsp+40h] [rbp-30h] BYREF

  v4 = *((unsigned int *)a3 + 2);
  v6 = **a3;
  v7 = *(_BYTE *)(v6 + 4 * v4 + 7);
  v8 = (JsonValue *)(v6 + 4 * v4);
  if ( v7 == -55 && *(_DWORD *)(v6 + 4 * v4 + 8) == 8 )
  {
    if ( *((_DWORD *)v8 + 2) == 8 )
      v9 = *(struct _FILETIME *)JsonValue::Data(v8, 0LL);
    else
      v9 = 0LL;
    v20[0] = v9;
    JsonRenderFileTime(v20, v21);
    v19[0] = 34;
    JsonInternal::PodVector<char>::push_back(a2, v19);
    v10 = v21;
    v11 = 28LL;
    do
    {
      v12 = *(_DWORD *)(a2 + 12);
      if ( *(_DWORD *)(a2 + 8) == v12 )
        JsonInternal::PodVector<char>::Grow(a2, v12 + 1);
      v13 = *v10++;
      *(_BYTE *)((unsigned int)(*(_DWORD *)(a2 + 8))++ + *(_QWORD *)a2) = v13;
      --v11;
    }
    while ( v11 );
LABEL_9:
    v19[0] = 34;
    return JsonInternal::PodVector<char>::push_back(a2, v19);
  }
  if ( v7 == -54 && *(_DWORD *)(v6 + 4 * v4 + 8) == 16 )
  {
    if ( *((_DWORD *)v8 + 2) == 16 )
    {
      *(_OWORD *)&v20[0].dwLowDateTime = *(_OWORD *)JsonValue::Data(v8, 0LL);
    }
    else
    {
      v20[0] = 0LL;
      v20[1] = 0LL;
    }
    JsonRenderGuidImpl_char_(v20, v21);
    v21[36] = 0;
    v19[0] = 34;
    JsonInternal::PodVector<char>::push_back(a2, v19);
    v15 = v21;
    v16 = 36LL;
    do
    {
      v17 = *(_DWORD *)(a2 + 12);
      if ( *(_DWORD *)(a2 + 8) == v17 )
        JsonInternal::PodVector<char>::Grow(a2, v17 + 1);
      v18 = *v15++;
      *(_BYTE *)((unsigned int)(*(_DWORD *)(a2 + 8))++ + *(_QWORD *)a2) = v18;
      --v16;
    }
    while ( v16 );
    goto LABEL_9;
  }
  return JsonRenderer::RenderCustom(this);
}
