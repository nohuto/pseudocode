/*
 * XREFs of ?RenderValue@JsonRenderer@@AEAAXAEBVJsonConstIterator@@@Z @ 0x180158E14
 * Callers:
 *     ?RenderStructure@JsonRenderer@@AEAAXAEBVJsonConstIterator@@_N@Z @ 0x180158AB8 (-RenderStructure@JsonRenderer@@AEAAXAEBVJsonConstIterator@@_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     ?Data@JsonValue@@QEAAPEAXPEAI@Z @ 0x180157918 (-Data@JsonValue@@QEAAPEAXPEAI@Z.c)
 *     ?GetUnchecked@?$JsonImplementType@N@@SANAEBVJsonValue@@@Z @ 0x180157A08 (-GetUnchecked@-$JsonImplementType@N@@SANAEBVJsonValue@@@Z.c)
 *     ?GetUnchecked@?$JsonImplementType@V?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@@SA?AV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBVJsonValue@@@Z @ 0x180157A3C (-GetUnchecked@-$JsonImplementType@V-$basic_string_view@GU-$char_traits@G@utl@@@utl@@@@SA-AV-$bas.c)
 *     ?GetUnchecked@?$JsonImplementType@_J@@SA_JAEBVJsonValue@@@Z @ 0x180157A6C (-GetUnchecked@-$JsonImplementType@_J@@SA_JAEBVJsonValue@@@Z.c)
 *     ?GetUnchecked@?$JsonImplementType@_K@@SA_KAEBVJsonValue@@@Z @ 0x180157AB0 (-GetUnchecked@-$JsonImplementType@_K@@SA_KAEBVJsonValue@@@Z.c)
 *     ?GetUnchecked@?$JsonImplementType@_N@@SA_NAEBVJsonValue@@@Z @ 0x180157AF0 (-GetUnchecked@-$JsonImplementType@_N@@SA_NAEBVJsonValue@@@Z.c)
 *     ?RenderFloat@JsonRenderer@@AEAAXAEBN@Z @ 0x180158744 (-RenderFloat@JsonRenderer@@AEAAXAEBN@Z.c)
 *     ?RenderInt@JsonRenderer@@AEAAXAEB_J@Z @ 0x180158790 (-RenderInt@JsonRenderer@@AEAAXAEB_J@Z.c)
 *     ?RenderString@JsonRenderer@@AEAAXAEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@Z @ 0x18015883C (-RenderString@JsonRenderer@@AEAAXAEBV-$basic_string_view@GU-$char_traits@G@utl@@@utl@@@Z.c)
 *     ?RenderStructure@JsonRenderer@@AEAAXAEBVJsonConstIterator@@_N@Z @ 0x180158AB8 (-RenderStructure@JsonRenderer@@AEAAXAEBVJsonConstIterator@@_N@Z.c)
 *     ?RenderTime@JsonRenderer@@AEAAXAEBU_FILETIME@@@Z @ 0x180158C60 (-RenderTime@JsonRenderer@@AEAAXAEBU_FILETIME@@@Z.c)
 *     ?RenderUInt@JsonRenderer@@AEAAXAEB_K@Z @ 0x180158CF4 (-RenderUInt@JsonRenderer@@AEAAXAEB_K@Z.c)
 *     ?RenderUuid@JsonRenderer@@AEAAXAEBU_GUID@@@Z @ 0x180158D78 (-RenderUuid@JsonRenderer@@AEAAXAEBU_GUID@@@Z.c)
 *     ?push_back@?$PodVector@D@JsonInternal@@QEAAXAEBD@Z @ 0x180159228 (-push_back@-$PodVector@D@JsonInternal@@QEAAXAEBD@Z.c)
 */

void __fastcall JsonRenderer::RenderValue(JsonRenderer *this, const struct JsonConstIterator *a2)
{
  JsonRenderer *v2; // r9
  __int64 v3; // rcx
  unsigned int v4; // eax
  unsigned int v5; // eax
  unsigned int v6; // eax
  unsigned int v7; // eax
  unsigned int v8; // eax
  bool Unchecked; // al
  __int64 v10; // r9
  __int64 v11; // rsi
  const char *v12; // rdi
  __int64 v13; // rbx
  const char *v14; // rbx
  __int64 v15; // rdi
  JsonRenderer *v16; // r9
  JsonRenderer *v17; // r9
  unsigned __int64 v18; // r8
  JsonRenderer *v19; // r9
  __int64 v20; // r9
  struct _FILETIME v21; // rcx
  unsigned int v22; // eax
  unsigned int v23; // eax
  unsigned int v24; // eax
  char v25; // r8
  char *v26; // rsi
  __int64 v27; // rbx
  const char *v28; // rdi
  struct _FILETIME v29[2]; // [rsp+20h] [rbp-20h] BYREF

  v2 = this;
  v3 = **(_QWORD **)a2 + 4LL * *((unsigned int *)a2 + 2);
  v4 = *(unsigned __int8 *)(v3 + 7);
  if ( v4 > 0xFA )
  {
    v22 = v4 - 251;
    if ( v22 )
    {
      v23 = v22 - 1;
      if ( v23 )
      {
        v24 = v23 - 2;
        if ( v24 )
        {
          if ( v24 != 1 )
            goto LABEL_27;
          v25 = 1;
        }
        else
        {
          v25 = 0;
        }
        JsonRenderer::RenderStructure(v2, a2, v25);
        return;
      }
      v26 = (char *)v2 + 8;
      v27 = 4LL;
      v28 = "null";
      do
      {
        JsonInternal::PodVector<char>::push_back(v26, v28++);
        --v27;
      }
      while ( v27 );
    }
    else
    {
      if ( *(_DWORD *)(v3 + 8) == 16 )
      {
        *(_OWORD *)&v29[0].dwLowDateTime = *(_OWORD *)JsonValue::Data((JsonValue *)v3, 0LL);
      }
      else
      {
        v29[0] = 0LL;
        v29[1] = 0LL;
      }
      JsonRenderer::RenderUuid(v2, (struct _GUID *)v29);
    }
  }
  else
  {
    if ( v4 != 250 )
    {
      v5 = v4 - 245;
      if ( !v5 )
      {
        JsonImplementType<utl::basic_string_view<unsigned short,utl::char_traits<unsigned short>>>::GetUnchecked(
          (__int64)v29,
          (JsonValue *)v3);
        JsonRenderer::RenderString(v20, (__int64 *)v29);
        return;
      }
      v6 = v5 - 1;
      if ( !v6 )
      {
        v29[0] = (struct _FILETIME)JsonImplementType<unsigned __int64>::GetUnchecked((JsonValue *)v3);
        JsonRenderer::RenderUInt(v19, (char (**)[64])v29, v18, (int)v19);
        return;
      }
      v7 = v6 - 1;
      if ( !v7 )
      {
        v29[0] = (struct _FILETIME)JsonImplementType<__int64>::GetUnchecked((JsonValue *)v3);
        JsonRenderer::RenderInt(v17, (const __int64 *)v29);
        return;
      }
      v8 = v7 - 1;
      if ( !v8 )
      {
        v29[0] = (struct _FILETIME)*(_OWORD *)&JsonImplementType<double>::GetUnchecked((JsonValue *)v3);
        JsonRenderer::RenderFloat(v16, (double *)v29);
        return;
      }
      if ( v8 == 1 )
      {
        Unchecked = JsonImplementType<bool>::GetUnchecked((JsonValue *)v3);
        v11 = v10 + 8;
        if ( Unchecked )
        {
          v12 = "true";
          v13 = 4LL;
          do
          {
            JsonInternal::PodVector<char>::push_back(v11, v12++);
            --v13;
          }
          while ( v13 );
        }
        else
        {
          v14 = "false";
          v15 = 5LL;
          do
          {
            JsonInternal::PodVector<char>::push_back(v11, v14++);
            --v15;
          }
          while ( v15 );
        }
        return;
      }
LABEL_27:
      (**(void (__fastcall ***)(JsonRenderer *, __int64, const struct JsonConstIterator *))v2)(v2, (__int64)v2 + 8, a2);
      return;
    }
    if ( *(_DWORD *)(v3 + 8) == 8 )
      v21 = *(struct _FILETIME *)JsonValue::Data((JsonValue *)v3, 0LL);
    else
      v21 = 0LL;
    v29[0] = v21;
    JsonRenderer::RenderTime(v2, v29);
  }
}
