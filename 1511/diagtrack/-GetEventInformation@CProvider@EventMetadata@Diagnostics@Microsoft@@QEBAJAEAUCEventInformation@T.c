/*
 * XREFs of ?GetEventInformation@CProvider@EventMetadata@Diagnostics@Microsoft@@QEBAJAEAUCEventInformation@TdhTools@Performance@@AEBU_EVENT_DESCRIPTOR@@K@Z @ 0x18006ED90
 * Callers:
 *     ?GetEventInformation@CTdhFacade@Diagnostics@Microsoft@@QEAAJPEAU_EVENT_RECORD@@AEAVCEventInformationPackage@23@@Z @ 0x180049AB0 (-GetEventInformation@CTdhFacade@Diagnostics@Microsoft@@QEAAJPEAU_EVENT_RECORD@@AEAVCEventInforma.c)
 * Callees:
 *     ?GetResourceString@PublisherManifestResource@@QEAAKKAEAPEBG@Z @ 0x18006ED04 (-GetResourceString@PublisherManifestResource@@QEAAKKAEAPEBG@Z.c)
 *     ?GetEventResource@PublisherManifestResource@@QEAAKPEBUEventResource@@AEAUEventResourceData@@@Z @ 0x18006F4E8 (-GetEventResource@PublisherManifestResource@@QEAAKPEBUEventResource@@AEAUEventResourceData@@@Z.c)
 *     ?CompareEvents@PublisherManifestResource@@CAHAEBU_EVENT_DESCRIPTOR@@0@Z @ 0x180077430 (-CompareEvents@PublisherManifestResource@@CAHAEBU_EVENT_DESCRIPTOR@@0@Z.c)
 *     ??0CPropertyInformation@CEventInformation@TdhTools@Performance@@QEAA@XZ @ 0x180087CA0 (--0CPropertyInformation@CEventInformation@TdhTools@Performance@@QEAA@XZ.c)
 *     ??_U@YAPEAX_K@Z @ 0x18008B0D4 (--_U@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::EventMetadata::CProvider::GetEventInformation(
        PublisherManifestResource **this,
        struct Performance::TdhTools::CEventInformation *a2,
        const struct _EVENT_DESCRIPTOR *a3,
        int a4)
{
  _QWORD *v5; // rbx
  Performance::TdhTools::CEventInformation::CPropertyInformation *v6; // rdi
  __int64 v7; // rax
  unsigned __int64 v8; // r14
  unsigned __int64 v9; // r15
  int v10; // eax
  const struct EventResource *v11; // rdx
  PublisherManifestResource **v12; // r14
  unsigned int EventResource; // esi
  _QWORD *v14; // rax
  PublisherManifestResource *v15; // r8
  __int64 v16; // r9
  unsigned int v17; // edx
  unsigned int *v18; // rdx
  unsigned int v19; // eax
  PublisherManifestResource *v20; // r8
  __int64 v21; // r9
  unsigned int v22; // edx
  unsigned int *v23; // rdx
  unsigned int v24; // eax
  PublisherManifestResource *v25; // r8
  __int64 v26; // r9
  unsigned int v27; // edx
  unsigned int *v28; // rdx
  unsigned int v29; // eax
  __int64 v30; // r12
  unsigned int v31; // r15d
  _QWORD *v32; // rax
  _QWORD *v33; // rsi
  _QWORD *v34; // rcx
  int i; // edx
  __int64 j; // r11
  PublisherManifestResource *v37; // r8
  __int64 v38; // r9
  unsigned int v39; // edx
  __int64 v40; // r14
  __int64 v41; // r10
  __int64 v42; // r9
  unsigned int v43; // edx
  __int64 v44; // rdx
  unsigned int v45; // eax
  __int64 v46; // rdx
  __int64 v47; // rsi
  unsigned __int64 v48; // r13
  PublisherManifestResource *v49; // r9
  unsigned int v50; // r12d
  unsigned int v51; // r10d
  unsigned int v52; // edx
  int v53; // r14d
  Performance::TdhTools::CEventInformation::CPropertyInformation *v54; // rax
  Performance::TdhTools::CEventInformation::CPropertyInformation *v55; // r15
  Performance::TdhTools::CEventInformation::CPropertyInformation *k; // rsi
  unsigned int m; // r14d
  __int16 *v58; // r9
  char *v59; // r8
  PublisherManifestResource *v60; // r11
  __int64 v61; // r10
  unsigned int v62; // edx
  unsigned int *v63; // rdx
  unsigned int v64; // eax
  int v65; // r10d
  __int16 v66; // ax
  __int16 v67; // dx
  unsigned int v68; // eax
  unsigned int v70; // eax
  __int64 v71; // [rsp+20h] [rbp-A8h]
  char v72[24]; // [rsp+40h] [rbp-88h] BYREF
  _DWORD *v73; // [rsp+58h] [rbp-70h]
  __int64 v74; // [rsp+60h] [rbp-68h]
  __int64 v75; // [rsp+68h] [rbp-60h]
  __int64 v76; // [rsp+70h] [rbp-58h]
  unsigned int v77; // [rsp+78h] [rbp-50h]
  __int64 v78; // [rsp+80h] [rbp-48h]
  __int64 v79; // [rsp+88h] [rbp-40h]

  if ( !*this )
    return 2147549183LL;
  v5 = 0LL;
  v6 = 0LL;
  v7 = *((_QWORD *)*this + 4);
  if ( !v7 )
    goto LABEL_123;
  v8 = v7 + 16;
  v9 = v7 + 16 + 48LL * *(unsigned int *)(v7 + 8);
  if ( v7 + 16 >= v9 )
    goto LABEL_123;
  while ( 1 )
  {
    v10 = PublisherManifestResource::CompareEvents(
            a3,
            (const struct _EVENT_DESCRIPTOR *)(v8 + 48 * ((unsigned __int64)((__int64)(v9 - v8) / 48) >> 1)));
    if ( !v10 )
      break;
    if ( v10 >= 0 )
      v8 += 48 * ((unsigned __int64)((__int64)(v9 - v8) / 48) >> 1) + 48;
    else
      v9 = v8 + 48 * ((unsigned __int64)((__int64)(v9 - v8) / 48) >> 1);
    if ( v8 >= v9 )
      goto LABEL_123;
  }
  v11 = (const struct EventResource *)(v8 + 48 * ((unsigned __int64)((__int64)(v9 - v8) / 48) >> 1));
  if ( !v11 )
  {
LABEL_123:
    operator delete[](0LL);
    operator delete[](0LL);
    return 2147943568LL;
  }
  v12 = this;
  EventResource = PublisherManifestResource::GetEventResource(*this, v11, (struct EventResourceData *)v72);
  if ( EventResource )
  {
LABEL_99:
    operator delete[](0LL);
    operator delete[](0LL);
    return EventResource;
  }
  v14 = this + 1;
  if ( (unsigned __int64)this[4] >= 8 )
    v14 = (_QWORD *)*v14;
  *(_QWORD *)a2 = v14;
  if ( v76 )
  {
    v15 = *this;
    v16 = *(unsigned int *)(v76 + 24);
    if ( (_DWORD)v16 )
    {
      v17 = *((_DWORD *)v15 + 28) - *((_DWORD *)v15 + 24);
      if ( (unsigned int)v16 < v17 )
        goto LABEL_104;
      if ( (int)v16 + 4 >= *(_DWORD *)(*((_QWORD *)v15 + 14) + 4LL) + v17 + 1 )
        goto LABEL_104;
      v18 = (unsigned int *)(*((_QWORD *)v15 + 12) + v16);
      v19 = *v18;
      if ( *v18 <= 6
        || v16 + v19 >= *((unsigned int *)v15 + 30)
        || *((_WORD *)v18 + (((unsigned __int64)v19 - 4) >> 1) + 1) )
      {
        goto LABEL_104;
      }
      *((_QWORD *)a2 + 1) = v18 + 1;
    }
    else
    {
      *((_QWORD *)a2 + 1) = 0LL;
    }
  }
  if ( v74 )
  {
    v20 = *this;
    v21 = *(unsigned int *)(v74 + 8);
    if ( (_DWORD)v21 )
    {
      v22 = *((_DWORD *)v20 + 28) - *((_DWORD *)v20 + 24);
      if ( (unsigned int)v21 < v22 )
        goto LABEL_104;
      if ( (int)v21 + 4 >= *(_DWORD *)(*((_QWORD *)v20 + 14) + 4LL) + v22 + 1 )
        goto LABEL_104;
      v23 = (unsigned int *)(*((_QWORD *)v20 + 12) + v21);
      v24 = *v23;
      if ( *v23 <= 6
        || v21 + v24 >= *((unsigned int *)v20 + 30)
        || *((_WORD *)v23 + (((unsigned __int64)v24 - 4) >> 1) + 1) )
      {
        goto LABEL_104;
      }
      *((_QWORD *)a2 + 2) = v23 + 1;
    }
    else
    {
      *((_QWORD *)a2 + 2) = 0LL;
    }
  }
  if ( !v75 )
    goto LABEL_38;
  v25 = *this;
  v26 = *(unsigned int *)(v75 + 8);
  if ( (_DWORD)v26 )
  {
    v27 = *((_DWORD *)v25 + 28) - *((_DWORD *)v25 + 24);
    if ( (unsigned int)v26 >= v27 && (int)v26 + 4 < *(_DWORD *)(*((_QWORD *)v25 + 14) + 4LL) + v27 + 1 )
    {
      v28 = (unsigned int *)(*((_QWORD *)v25 + 12) + v26);
      v29 = *v28;
      if ( *v28 > 6
        && v26 + v29 < *((unsigned int *)v25 + 30)
        && !*((_WORD *)v28 + (((unsigned __int64)v29 - 4) >> 1) + 1) )
      {
        *((_QWORD *)a2 + 3) = v28 + 1;
        goto LABEL_38;
      }
    }
LABEL_104:
    operator delete[](0LL);
    operator delete[](0LL);
    return 13LL;
  }
  *((_QWORD *)a2 + 3) = 0LL;
LABEL_38:
  if ( v79 )
  {
    EventResource = PublisherManifestResource::GetResourceString(
                      *this,
                      *(_DWORD *)(v79 + 4),
                      (const unsigned __int16 **)a2 + 4);
    if ( EventResource )
      goto LABEL_99;
  }
  v30 = v78;
  if ( v78 )
  {
    v31 = v77;
    if ( v77 )
    {
      v32 = operator new[](saturated_mul(v77, 0x10uLL));
      v33 = v32;
      if ( v32 )
      {
        v34 = v32;
        for ( i = v31 - 1; i >= 0; --i )
        {
          *v34 = 0LL;
          v34[1] = 0LL;
          v34 += 2;
        }
        operator delete[](0LL);
        v5 = v33;
      }
      *((_DWORD *)a2 + 12) = v31;
      for ( j = 0LL; (unsigned int)j < v31; j = (unsigned int)(j + 1) )
      {
        v37 = *this;
        v38 = *(unsigned int *)(v30 + 4 * j);
        v39 = *((_DWORD *)*this + 28) - *((_DWORD *)*this + 24);
        if ( (unsigned int)v38 < v39 || (int)v38 + 16 >= *(_DWORD *)(*((_QWORD *)*this + 14) + 4LL) + v39 + 1 )
          goto LABEL_122;
        v40 = *((_QWORD *)v37 + 12);
        v41 = *(_QWORD *)(v38 + v40);
        v42 = *(unsigned int *)(v38 + v40 + 12);
        if ( (_DWORD)v42 )
        {
          v43 = *((_DWORD *)v37 + 28) - v40;
          if ( (unsigned int)v42 < v43 )
            goto LABEL_122;
          if ( (int)v42 + 4 >= v43 + *(_DWORD *)(*((_QWORD *)v37 + 14) + 4LL) + 1 )
            goto LABEL_122;
          v44 = v40 + v42;
          v45 = *(_DWORD *)(v40 + v42);
          if ( v45 <= 6
            || v42 + v45 >= *((unsigned int *)v37 + 30)
            || *(_WORD *)(v44 + 2 * (((unsigned __int64)v45 - 4) >> 1) + 2) )
          {
            goto LABEL_122;
          }
          v46 = v44 + 4;
        }
        else
        {
          v46 = 0LL;
        }
        v47 = 2LL * (unsigned int)j;
        v5[v47] = v41;
        v5[v47 + 1] = v46;
      }
      v12 = this;
    }
  }
  if ( !v73 || (v48 = (unsigned int)v73[3], !(_DWORD)v48) )
  {
LABEL_91:
    *((_QWORD *)a2 + 5) = v5;
    *((_QWORD *)a2 + 8) = v6;
    operator delete[](0LL);
    operator delete[](0LL);
    return 0LL;
  }
  v49 = *v12;
  if ( *v73 == 1347241300 )
  {
    v50 = v73[2];
    if ( v50 <= (unsigned int)v48 )
    {
      v51 = v73[4];
      v52 = *((_DWORD *)v49 + 28) - *((_DWORD *)v49 + 24);
      if ( v51 >= v52 && v51 + 20 * (_DWORD)v48 < *(_DWORD *)(*((_QWORD *)v49 + 14) + 4LL) + v52 + 1 )
      {
        v71 = *((_QWORD *)v49 + 12) + (unsigned int)v73[4];
        v53 = v73[3];
        v54 = (Performance::TdhTools::CEventInformation::CPropertyInformation *)operator new[](saturated_mul(v48, 0x40uLL));
        v55 = v54;
        if ( v54 )
        {
          for ( k = v54; --v53 >= 0; k = (Performance::TdhTools::CEventInformation::CPropertyInformation *)((char *)k + 64) )
            Performance::TdhTools::CEventInformation::CPropertyInformation::CPropertyInformation(k);
        }
        else
        {
          v55 = 0LL;
        }
        if ( v55 )
        {
          operator delete[](0LL);
          v6 = v55;
        }
        *((_DWORD *)a2 + 13) = v48;
        *((_DWORD *)a2 + 14) = v50;
        for ( m = 0; m < (unsigned int)v48; ++m )
        {
          v58 = (__int16 *)(v71 + 20LL * m);
          v59 = (char *)v6 + 64 * (unsigned __int64)m;
          v60 = *this;
          v61 = *((unsigned int *)v58 + 4);
          if ( (_DWORD)v61 )
          {
            v62 = *((_DWORD *)v60 + 28) - *((_DWORD *)v60 + 24);
            if ( (unsigned int)v61 < v62
              || (int)v61 + 4 >= v62 + *(_DWORD *)(*((_QWORD *)v60 + 14) + 4LL) + 1
              || (v63 = (unsigned int *)(*((_QWORD *)v60 + 12) + v61), v64 = *v63, *v63 <= 6)
              || v61 + v64 >= *((unsigned int *)v60 + 30)
              || *((_WORD *)v63 + (((unsigned __int64)v64 - 4) >> 1) + 1) )
            {
              operator delete[](v6);
              operator delete[](v5);
              return 13LL;
            }
            *(_QWORD *)v59 = v63 + 1;
          }
          else
          {
            *(_QWORD *)v59 = 0LL;
          }
          v65 = 0;
          if ( (*(_BYTE *)v58 & 1) != 0 )
          {
            *((_WORD *)v59 + 16) = v58[2];
            *((_WORD *)v59 + 17) = v58[3];
            v65 = 1;
          }
          else
          {
            *((_DWORD *)v59 + 4) = *((unsigned __int8 *)v58 + 4);
            *((_DWORD *)v59 + 5) = *((unsigned __int8 *)v58 + 5);
          }
          if ( (*v58 & 8) != 0 )
          {
            *((_WORD *)v59 + 28) = v58[6];
            v65 |= 0x20u;
          }
          else if ( (*v58 & 0x10) != 0 )
          {
            *((_WORD *)v59 + 28) = v58[6];
            v65 |= 4u;
          }
          else
          {
            *((_WORD *)v59 + 28) = 1;
          }
          v66 = *v58;
          if ( (*v58 & 2) != 0 )
          {
            *((_WORD *)v59 + 29) = v58[7];
            v65 |= 0x10u;
          }
          else if ( (v66 & 4) != 0 )
          {
            *((_WORD *)v59 + 29) = v58[7];
            v65 |= 2u;
          }
          else if ( (v66 & 1) != 0 )
          {
            *((_WORD *)v59 + 29) = 0;
          }
          else
          {
            v67 = 0;
            v68 = *((_DWORD *)v59 + 4);
            if ( v68 == 8 )
            {
LABEL_88:
              v67 = 4;
            }
            else if ( v68 >= 3 )
            {
              if ( v68 > 0x132 )
              {
                v70 = v68 - 307;
                if ( v70 )
                {
                  if ( v70 == 1 )
                  {
LABEL_96:
                    if ( a4 )
                      v67 = a4;
                    else
LABEL_114:
                      v67 = 8;
                  }
                }
                else
                {
LABEL_120:
                  v67 = 1;
                }
              }
              else if ( v68 == 306 )
              {
LABEL_116:
                v67 = 2;
              }
              else
              {
                switch ( v68 )
                {
                  case 3u:
                  case 4u:
                    goto LABEL_120;
                  case 5u:
                  case 6u:
                    goto LABEL_116;
                  case 7u:
                  case 0xBu:
                  case 0xDu:
                  case 0x14u:
                    goto LABEL_88;
                  case 9u:
                  case 0xAu:
                  case 0xCu:
                  case 0x11u:
                  case 0x15u:
                    goto LABEL_114;
                  case 0xFu:
                  case 0x12u:
                    v67 = 16;
                    break;
                  case 0x10u:
                    goto LABEL_96;
                  default:
                    break;
                }
              }
            }
            *((_WORD *)v59 + 29) = v67;
          }
          *((_DWORD *)v59 + 2) = v65;
        }
        goto LABEL_91;
      }
    }
  }
LABEL_122:
  operator delete[](0LL);
  operator delete[](v5);
  return 13LL;
}
