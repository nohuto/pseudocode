/*
 * XREFs of ?Open@PublisherManifestResource@@QEAAKPEBGPEBU_GUID@@EE@Z @ 0x180053EDC
 * Callers:
 *     ?OpenPublisherResource@EventMetadata@Diagnostics@Microsoft@@YAJPEAVPublisherManifestResource@@AEBU_GUID@@PEBG@Z @ 0x180055A04 (-OpenPublisherResource@EventMetadata@Diagnostics@Microsoft@@YAJPEAVPublisherManifestResource@@AE.c)
 * Callees:
 *     ?ValidateRecord@ResourceHolder@@QEBA_NKK@Z @ 0x180054230 (-ValidateRecord@ResourceHolder@@QEBA_NKK@Z.c)
 *     ?Open@ResourceHolder@@QEAAKPEBG00PEBU_GUID@@E@Z @ 0x18005435C (-Open@ResourceHolder@@QEAAKPEBG00PEBU_GUID@@E@Z.c)
 */

unsigned int __fastcall PublisherManifestResource::Open(
        PublisherManifestResource *this,
        const unsigned __int16 *a2,
        const struct _GUID *a3)
{
  ResourceHolder *v3; // rdi
  unsigned int result; // eax
  unsigned int v6; // r11d
  int v7; // esi
  __int64 v8; // rax
  int *v9; // r10
  int v10; // ecx
  int v11; // ecx
  int v12; // ecx
  int v13; // ecx
  int v14; // ecx
  unsigned int v15; // edx
  _DWORD *v16; // rax
  bool v17; // zf
  unsigned int v18; // edx
  _DWORD *v19; // rax
  unsigned int v20; // edx
  _DWORD *v21; // rax
  unsigned int v22; // edx
  _DWORD *v23; // rax
  __int64 v24; // rdx
  _DWORD *v25; // rdx
  int v26; // ecx
  unsigned int v27; // edx
  _DWORD *v28; // rax
  unsigned int v29; // edx
  _DWORD *v30; // rax
  unsigned int v31; // edx
  _DWORD *v32; // rax
  int v33; // ecx
  int v34; // ecx
  int v35; // ecx
  unsigned int v36; // edx
  _DWORD *v37; // rax
  unsigned int v38; // edx
  _DWORD *v39; // rax
  unsigned int v40; // edx
  _DWORD *v41; // rax
  unsigned int v42; // edx
  unsigned __int8 v43; // [rsp+28h] [rbp-10h]

  v3 = (PublisherManifestResource *)((char *)this + 96);
  result = ResourceHolder::Open((PublisherManifestResource *)((char *)this + 96), a2, L"#1", L"WEVT_TEMPLATE", a3, v43);
  if ( !result )
  {
    v6 = 0;
    v7 = *(_DWORD *)(*((_QWORD *)this + 13) + 8LL);
    v8 = *((_QWORD *)this + 14);
    v9 = (int *)(v8 + 16);
    if ( *(_DWORD *)(v8 + 12) )
    {
      while ( 1 )
      {
        v10 = *v9;
        if ( *v9 <= 6 )
          break;
        v26 = v10 - 7;
        if ( !v26 )
        {
          if ( *((_QWORD *)this + 8) || !ResourceHolder::ValidateRecord(v3, v9[1], 0xCu) )
            return 13;
          v28 = (_DWORD *)(*(_QWORD *)v3 + v27);
          *((_QWORD *)this + 8) = v28;
          v17 = *v28 == 1279415380;
          goto LABEL_13;
        }
        v33 = v26 - 1;
        if ( v33 )
        {
          v34 = v33 - 1;
          if ( !v34 )
          {
            if ( *((_QWORD *)this + 10) || !ResourceHolder::ValidateRecord(v3, v9[1], 0x10u) )
              return 13;
            v41 = (_DWORD *)(*(_QWORD *)v3 + v40);
            *((_QWORD *)this + 10) = v41;
            v17 = *v41 == 1381256262;
            goto LABEL_13;
          }
          v35 = v34 - 1;
          if ( !v35 )
          {
            if ( *((_QWORD *)this + 11) || !ResourceHolder::ValidateRecord(v3, v9[1], 0x10u) )
              return 13;
            v39 = (_DWORD *)(*(_QWORD *)v3 + v38);
            *((_QWORD *)this + 11) = v39;
            v17 = *v39 == 1414681667;
            goto LABEL_13;
          }
          if ( v35 == 1 )
          {
            if ( *((_QWORD *)this + 5) || !ResourceHolder::ValidateRecord(v3, v9[1], 0xCu) )
              return 13;
            v37 = (_DWORD *)(*(_QWORD *)v3 + v36);
            *((_QWORD *)this + 5) = v37;
            v17 = *v37 == 1179932229;
            goto LABEL_13;
          }
LABEL_48:
          if ( v7 == 65540 )
            return 13;
          goto LABEL_14;
        }
        if ( *((_QWORD *)this + 9) || !ResourceHolder::ValidateRecord(v3, v9[1], 0xCu) )
          return 13;
        *((_QWORD *)this + 9) = *(_QWORD *)v3 + v42;
LABEL_14:
        ++v6;
        v9 += 2;
        if ( v6 >= *(_DWORD *)(*((_QWORD *)this + 14) + 12LL) )
          return 0;
      }
      if ( v10 == 6 )
      {
        if ( *((_QWORD *)this + 7) || !ResourceHolder::ValidateRecord(v3, v9[1], 0xCu) )
          return 13;
        v32 = (_DWORD *)(*(_QWORD *)v3 + v31);
        *((_QWORD *)this + 7) = v32;
        v17 = *v32 == 1397768525;
        goto LABEL_13;
      }
      if ( !v10 )
      {
        if ( *(_QWORD *)this || !ResourceHolder::ValidateRecord(v3, v9[1], 0xCu) )
          return 13;
        v25 = (_DWORD *)(*(_QWORD *)v3 + v24);
        *(_QWORD *)this = v25;
        v17 = *v25 == 1280722252;
        goto LABEL_13;
      }
      v11 = v10 - 1;
      if ( !v11 )
      {
        if ( *((_QWORD *)this + 1) || !ResourceHolder::ValidateRecord(v3, v9[1], 0xCu) )
          return 13;
        v23 = (_DWORD *)(*(_QWORD *)v3 + v22);
        *((_QWORD *)this + 1) = v23;
        v17 = *v23 == 1263747412;
        goto LABEL_13;
      }
      v12 = v11 - 1;
      if ( !v12 )
      {
        if ( *((_QWORD *)this + 2) || !ResourceHolder::ValidateRecord(v3, v9[1], 0xCu) )
          return 13;
        v21 = (_DWORD *)(*(_QWORD *)v3 + v20);
        *((_QWORD *)this + 2) = v21;
        v17 = *v21 == 1329811535;
        goto LABEL_13;
      }
      v13 = v12 - 1;
      if ( !v13 )
      {
        if ( *((_QWORD *)this + 3) || !ResourceHolder::ValidateRecord(v3, v9[1], 0xCu) )
          return 13;
        v19 = (_DWORD *)(*(_QWORD *)v3 + v18);
        *((_QWORD *)this + 3) = v19;
        v17 = *v19 == 1465468235;
        goto LABEL_13;
      }
      v14 = v13 - 1;
      if ( !v14 )
      {
        if ( *((_QWORD *)this + 4) || !ResourceHolder::ValidateRecord(v3, v9[1], 0x10u) )
          return 13;
        v16 = (_DWORD *)(*(_QWORD *)v3 + v15);
        *((_QWORD *)this + 4) = v16;
        v17 = *v16 == 1414420037;
LABEL_13:
        if ( !v17 )
          return 13;
        goto LABEL_14;
      }
      if ( v14 == 1 )
      {
        if ( *((_QWORD *)this + 6) || !ResourceHolder::ValidateRecord(v3, v9[1], 0xCu) )
          return 13;
        v30 = (_DWORD *)(*(_QWORD *)v3 + v29);
        *((_QWORD *)this + 6) = v30;
        v17 = *v30 == 1312901187;
        goto LABEL_13;
      }
      goto LABEL_48;
    }
    return 0;
  }
  return result;
}
