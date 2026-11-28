/*
 * XREFs of ?Open@PublisherManifestResource@@QEAAKPEBGPEBU_GUID@@EE@Z @ 0x1801443F4
 * Callers:
 *     ?OpenPublisherResource@EventMetadata@Diagnostics@Microsoft@@YAJPEAVPublisherManifestResource@@AEBU_GUID@@PEBG@Z @ 0x18010B070 (-OpenPublisherResource@EventMetadata@Diagnostics@Microsoft@@YAJPEAVPublisherManifestResource@@AE.c)
 * Callees:
 *     ?ValidateRecord@ResourceHolder@@QEBA_NKK@Z @ 0x18010B1DC (-ValidateRecord@ResourceHolder@@QEBA_NKK@Z.c)
 *     ?Open@ResourceHolder@@QEAAKPEBG00PEBU_GUID@@E@Z @ 0x180144758 (-Open@ResourceHolder@@QEAAKPEBG00PEBU_GUID@@E@Z.c)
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
  unsigned int v24; // edx
  _DWORD *v25; // rax
  __int64 v26; // rdx
  _DWORD *v27; // rdx
  unsigned int v28; // edx
  _DWORD *v29; // rax
  int v30; // ecx
  int v31; // ecx
  int v32; // ecx
  int v33; // ecx
  unsigned int v34; // edx
  _DWORD *v35; // rax
  unsigned int v36; // edx
  _DWORD *v37; // rax
  unsigned int v38; // edx
  _DWORD *v39; // rax
  unsigned int v40; // edx
  unsigned int v41; // edx
  _DWORD *v42; // rax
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
        v30 = v10 - 7;
        if ( !v30 )
        {
          if ( *((_QWORD *)this + 8) || !ResourceHolder::ValidateRecord(v3, v9[1], 12) )
            return 13;
          v42 = (_DWORD *)(*(_QWORD *)v3 + v41);
          *((_QWORD *)this + 8) = v42;
          v17 = *v42 == 1279415380;
LABEL_54:
          if ( !v17 )
            return 13;
          goto LABEL_55;
        }
        v31 = v30 - 1;
        if ( v31 )
        {
          v32 = v31 - 1;
          if ( v32 )
          {
            v33 = v32 - 1;
            if ( v33 )
            {
              if ( v33 != 1 )
              {
LABEL_37:
                if ( v7 == 65540 )
                  return 13;
                goto LABEL_55;
              }
              if ( *((_QWORD *)this + 5) || !ResourceHolder::ValidateRecord(v3, v9[1], 12) )
                return 13;
              v35 = (_DWORD *)(*(_QWORD *)v3 + v34);
              *((_QWORD *)this + 5) = v35;
              v17 = *v35 == 1179932229;
            }
            else
            {
              if ( *((_QWORD *)this + 11) || !ResourceHolder::ValidateRecord(v3, v9[1], 16) )
                return 13;
              v37 = (_DWORD *)(*(_QWORD *)v3 + v36);
              *((_QWORD *)this + 11) = v37;
              v17 = *v37 == 1414681667;
            }
          }
          else
          {
            if ( *((_QWORD *)this + 10) || !ResourceHolder::ValidateRecord(v3, v9[1], 16) )
              return 13;
            v39 = (_DWORD *)(*(_QWORD *)v3 + v38);
            *((_QWORD *)this + 10) = v39;
            v17 = *v39 == 1381256262;
          }
          goto LABEL_54;
        }
        if ( *((_QWORD *)this + 9) || !ResourceHolder::ValidateRecord(v3, v9[1], 12) )
          return 13;
        *((_QWORD *)this + 9) = *(_QWORD *)v3 + v40;
LABEL_55:
        ++v6;
        v9 += 2;
        if ( v6 >= *(_DWORD *)(*((_QWORD *)this + 14) + 12LL) )
          return 0;
      }
      if ( v10 == 6 )
      {
        if ( *((_QWORD *)this + 7) || !ResourceHolder::ValidateRecord(v3, v9[1], 12) )
          return 13;
        v29 = (_DWORD *)(*(_QWORD *)v3 + v28);
        *((_QWORD *)this + 7) = v29;
        v17 = *v29 == 1397768525;
      }
      else if ( v10 )
      {
        v11 = v10 - 1;
        if ( v11 )
        {
          v12 = v11 - 1;
          if ( v12 )
          {
            v13 = v12 - 1;
            if ( v13 )
            {
              v14 = v13 - 1;
              if ( v14 )
              {
                if ( v14 != 1 )
                  goto LABEL_37;
                if ( *((_QWORD *)this + 6) || !ResourceHolder::ValidateRecord(v3, v9[1], 12) )
                  return 13;
                v16 = (_DWORD *)(*(_QWORD *)v3 + v15);
                *((_QWORD *)this + 6) = v16;
                v17 = *v16 == 1312901187;
              }
              else
              {
                if ( *((_QWORD *)this + 4) || !ResourceHolder::ValidateRecord(v3, v9[1], 16) )
                  return 13;
                v19 = (_DWORD *)(*(_QWORD *)v3 + v18);
                *((_QWORD *)this + 4) = v19;
                v17 = *v19 == 1414420037;
              }
            }
            else
            {
              if ( *((_QWORD *)this + 3) || !ResourceHolder::ValidateRecord(v3, v9[1], 12) )
                return 13;
              v21 = (_DWORD *)(*(_QWORD *)v3 + v20);
              *((_QWORD *)this + 3) = v21;
              v17 = *v21 == 1465468235;
            }
          }
          else
          {
            if ( *((_QWORD *)this + 2) || !ResourceHolder::ValidateRecord(v3, v9[1], 12) )
              return 13;
            v23 = (_DWORD *)(*(_QWORD *)v3 + v22);
            *((_QWORD *)this + 2) = v23;
            v17 = *v23 == 1329811535;
          }
        }
        else
        {
          if ( *((_QWORD *)this + 1) || !ResourceHolder::ValidateRecord(v3, v9[1], 12) )
            return 13;
          v25 = (_DWORD *)(*(_QWORD *)v3 + v24);
          *((_QWORD *)this + 1) = v25;
          v17 = *v25 == 1263747412;
        }
      }
      else
      {
        if ( *(_QWORD *)this || !ResourceHolder::ValidateRecord(v3, v9[1], 12) )
          return 13;
        v27 = (_DWORD *)(*(_QWORD *)v3 + v26);
        *(_QWORD *)this = v27;
        v17 = *v27 == 1280722252;
      }
      goto LABEL_54;
    }
    return 0;
  }
  return result;
}
