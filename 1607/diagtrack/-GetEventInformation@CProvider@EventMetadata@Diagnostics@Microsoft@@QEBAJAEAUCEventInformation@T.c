/*
 * XREFs of ?GetEventInformation@CProvider@EventMetadata@Diagnostics@Microsoft@@QEBAJAEAUCEventInformation@TdhTools@Performance@@AEBU_EVENT_DESCRIPTOR@@K@Z @ 0x18010A724
 * Callers:
 *     ?GetEventInformation@CTdhFacade@Diagnostics@Microsoft@@QEAAJPEAU_EVENT_RECORD@@AEAUCEventInformation@TdhTools@Performance@@AEAV?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@std@@@std@@@Z @ 0x180041F10 (-GetEventInformation@CTdhFacade@Diagnostics@Microsoft@@QEAAJPEAU_EVENT_RECORD@@AEAUCEventInforma.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180050D28 (--3@YAXPEAX_K@Z.c)
 *     ??_U@YAPEAX_K@Z @ 0x180052364 (--_U@YAPEAX_K@Z.c)
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z @ 0x18007E7F4 (--_H@YAXPEAX_K1P6APEAX0@Z@Z.c)
 *     ?GetResourceString@PublisherManifestResource@@QEAAKKAEAPEBG@Z @ 0x18010AE10 (-GetResourceString@PublisherManifestResource@@QEAAKKAEAPEBG@Z.c)
 *     ?TdhpGetDataSize@@YAGKGK@Z @ 0x18010B0B4 (-TdhpGetDataSize@@YAGKGK@Z.c)
 *     ?ValidateRecord@ResourceHolder@@QEBA_NKK@Z @ 0x18010B1DC (-ValidateRecord@ResourceHolder@@QEBA_NKK@Z.c)
 *     ??$Find@U_EVENT_DESCRIPTOR@@UEventResource@@UEventComparator@PublisherManifestResource@@@PublisherManifestResource@@AEAAPEBUEventResource@@AEBU_EVENT_DESCRIPTOR@@PEBU1@1UEventComparator@0@@Z @ 0x180143C28 (--$Find@U_EVENT_DESCRIPTOR@@UEventResource@@UEventComparator@PublisherManifestResource@@@Publish.c)
 *     ?GetEventResource@PublisherManifestResource@@QEAAKPEBUEventResource@@AEAUEventResourceData@@@Z @ 0x180143F48 (-GetEventResource@PublisherManifestResource@@QEAAKPEBUEventResource@@AEAUEventResourceData@@@Z.c)
 *     ?GetTemplateResource@PublisherManifestResource@@QEAAKPEBUTemplateResource@@AEAUTemplateResourceData@@@Z @ 0x180144058 (-GetTemplateResource@PublisherManifestResource@@QEAAKPEBUTemplateResource@@AEAUTemplateResourceD.c)
 */

// Hidden C++ exception states: #wind=4 #try_helpers=1
unsigned int __fastcall Microsoft::Diagnostics::EventMetadata::CProvider::GetEventInformation(
        PublisherManifestResource **this,
        struct Performance::TdhTools::CEventInformation *a2,
        const struct _EVENT_DESCRIPTOR *a3,
        unsigned int a4)
{
  PublisherManifestResource *v6; // rax
  unsigned int result; // eax
  char *v8; // rbx
  char *v9; // rdi
  __int64 v10; // rax
  const struct EventResource *v11; // rax
  _QWORD *v12; // rax
  unsigned int v13; // esi
  char *v14; // rax
  __int64 i; // r14
  __int64 v16; // rdx
  _QWORD *v17; // rcx
  int v18; // r8d
  PublisherManifestResource *v19; // r10
  unsigned int v20; // esi
  __int64 *v21; // rdx
  unsigned int ResourceString; // eax
  __int64 v23; // r15
  unsigned int TemplateResource; // esi
  unsigned int v25; // r14d
  char *v26; // rax
  char *v27; // rsi
  unsigned int v28; // ecx
  unsigned int v29; // eax
  struct TemplateResource *v30; // r14
  __int64 v31; // r15
  char *v32; // rsi
  int v33; // r9d
  int v34; // r10d
  unsigned __int16 DataSize; // ax
  unsigned int v36; // [rsp+30h] [rbp-B8h]
  _BYTE v37[12]; // [rsp+40h] [rbp-A8h] BYREF
  int v38; // [rsp+4Ch] [rbp-9Ch]
  unsigned __int64 v39; // [rsp+50h] [rbp-98h]
  struct TemplateResource *v40; // [rsp+58h] [rbp-90h]
  __int64 v41; // [rsp+60h] [rbp-88h]
  __int64 v42; // [rsp+68h] [rbp-80h]
  __int64 v43; // [rsp+70h] [rbp-78h]
  unsigned __int64 v44; // [rsp+78h] [rbp-70h]
  __int64 v45; // [rsp+80h] [rbp-68h]
  __int64 v46; // [rsp+88h] [rbp-60h]
  __int64 v47; // [rsp+90h] [rbp-58h]
  unsigned __int16 *v48[5]; // [rsp+98h] [rbp-50h] BYREF
  char v49; // [rsp+F0h] [rbp+8h]
  unsigned int v50; // [rsp+F0h] [rbp+8h]

  v48[2] = (unsigned __int16 *)-2LL;
  v6 = *this;
  if ( !*this )
    return -2147418113;
  v8 = 0LL;
  v9 = 0LL;
  v48[3] = 0LL;
  v10 = *((_QWORD *)v6 + 4);
  if ( !v10 )
    return -2147023728;
  v11 = (const struct EventResource *)PublisherManifestResource::Find<_EVENT_DESCRIPTOR,EventResource,PublisherManifestResource::EventComparator>(
                                        this,
                                        a3,
                                        v10 + 16,
                                        v10 + 16 + 48LL * *(unsigned int *)(v10 + 8),
                                        v49);
  if ( !v11 )
    return -2147023728;
  result = PublisherManifestResource::GetEventResource(*this, v11, (struct EventResourceData *)v37);
  if ( !result )
  {
    v12 = this + 1;
    if ( (unsigned __int64)this[4] >= 8 )
      v12 = (_QWORD *)*v12;
    *(_QWORD *)a2 = v12;
    if ( (!v43
       || (result = PublisherManifestResource::GetResourceString(
                      *this,
                      *(_DWORD *)(v43 + 24),
                      (const unsigned __int16 **)a2 + 1)) == 0)
      && (!v41
       || (result = PublisherManifestResource::GetResourceString(
                      *this,
                      *(_DWORD *)(v41 + 8),
                      (const unsigned __int16 **)a2 + 2)) == 0)
      && (!v42
       || (result = PublisherManifestResource::GetResourceString(
                      *this,
                      *(_DWORD *)(v42 + 8),
                      (const unsigned __int16 **)a2 + 3)) == 0)
      && (!v46
       || (result = PublisherManifestResource::GetResourceString(
                      *this,
                      *(_DWORD *)(v46 + 4),
                      (const unsigned __int16 **)a2 + 4)) == 0) )
    {
      if ( v45 )
      {
        v13 = v44;
        if ( (_DWORD)v44 )
        {
          v14 = (char *)operator new[](saturated_mul((unsigned int)v44, 0x10uLL));
          v8 = v14;
          if ( v14 )
            `vector constructor iterator'(
              v14,
              16LL,
              v13,
              (void (__fastcall *)(char *))Performance::TdhTools::CEventInformation::CKeywordInformation::CKeywordInformation);
          else
            v8 = 0LL;
          *((_DWORD *)a2 + 12) = v13;
          for ( i = 0LL; ; i = (unsigned int)(i + 1) )
          {
            if ( (unsigned int)i >= v13 )
              goto LABEL_31;
            if ( !ResourceHolder::ValidateRecord(
                    (PublisherManifestResource *)((char *)*this + 96),
                    *(_DWORD *)(v45 + 4 * i),
                    0x10u) )
            {
              v20 = v18 - 3;
              goto LABEL_27;
            }
            v21 = (__int64 *)(*v17 + v16);
            v47 = *v21;
            ResourceString = PublisherManifestResource::GetResourceString(
                               v19,
                               *((_DWORD *)v21 + 3),
                               (const unsigned __int16 **)v48);
            if ( ResourceString )
              break;
            v23 = 2LL * (unsigned int)i;
            *(_QWORD *)&v8[8 * v23] = v47;
            *(unsigned __int16 **)&v8[8 * v23 + 8] = v48[0];
          }
          v20 = ResourceString;
LABEL_27:
          if ( v8 )
            operator delete(v8);
          return v20;
        }
      }
LABEL_31:
      if ( !v40 || !*((_DWORD *)v40 + 3) )
      {
LABEL_65:
        *((_QWORD *)a2 + 5) = v8;
        *((_QWORD *)a2 + 8) = v9;
        return 0;
      }
      TemplateResource = PublisherManifestResource::GetTemplateResource(*this, v40, (struct TemplateResourceData *)v37);
      if ( TemplateResource )
      {
        if ( v8 )
          operator delete(v8);
        return TemplateResource;
      }
      v25 = v39;
      v26 = (char *)operator new[](saturated_mul((unsigned int)v39, 0x40uLL));
      v27 = v26;
      if ( v26 )
        `vector constructor iterator'(
          v26,
          64LL,
          v25,
          (void (__fastcall *)(char *))Performance::TdhTools::CEventInformation::CPropertyInformation::CPropertyInformation);
      else
        v27 = 0LL;
      v9 = v27;
      v28 = v39;
      *((_DWORD *)a2 + 13) = v39;
      *((_DWORD *)a2 + 14) = v38;
      v29 = 0;
      v30 = v40;
      while ( 1 )
      {
        v50 = v29;
        if ( v29 >= v28 )
          goto LABEL_65;
        v31 = 5LL * v29;
        v32 = &v9[64 * (unsigned __int64)v29];
        v36 = PublisherManifestResource::GetResourceString(
                *this,
                *((_DWORD *)v30 + 5 * v29 + 4),
                (const unsigned __int16 **)v32);
        if ( v36 )
        {
          if ( v9 )
            operator delete(v9);
          if ( v8 )
            operator delete(v8);
          return v36;
        }
        v33 = 0;
        v34 = 1;
        if ( (*((_BYTE *)v30 + 4 * v31) & 1) != 0 )
        {
          *((_WORD *)v32 + 16) = *((_WORD *)v30 + 2 * v31 + 2);
          *((_WORD *)v32 + 17) = *((_WORD *)v30 + 2 * v31 + 3);
          v33 = 1;
        }
        else
        {
          *((_DWORD *)v32 + 4) = *((unsigned __int8 *)v30 + 4 * v31 + 4);
          *((_DWORD *)v32 + 5) = *((unsigned __int8 *)v30 + 4 * v31 + 5);
        }
        if ( (*((_BYTE *)v30 + 4 * v31) & 8) != 0 )
        {
          *((_WORD *)v32 + 28) = *((_WORD *)v30 + 2 * v31 + 6);
          v33 |= 0x20u;
        }
        else if ( (*((_BYTE *)v30 + 4 * v31) & 0x10) != 0 )
        {
          *((_WORD *)v32 + 28) = *((_WORD *)v30 + 2 * v31 + 6);
          v33 |= 4u;
        }
        else
        {
          *((_WORD *)v32 + 28) = 1;
        }
        if ( (*((_BYTE *)v30 + 4 * v31) & 2) != 0 )
        {
          DataSize = *((_WORD *)v30 + 2 * v31 + 7);
          v33 |= 0x10u;
        }
        else if ( (*((_BYTE *)v30 + 4 * v31) & 4) != 0 )
        {
          DataSize = *((_WORD *)v30 + 2 * v31 + 7);
          v33 |= 2u;
        }
        else
        {
          if ( (*((_BYTE *)v30 + 4 * v31) & 1) != 0 )
          {
            *((_WORD *)v32 + 29) = 0;
            goto LABEL_64;
          }
          DataSize = TdhpGetDataSize(a4, 0, *((_DWORD *)v32 + 4));
        }
        *((_WORD *)v32 + 29) = DataSize;
LABEL_64:
        *((_DWORD *)v32 + 2) = v33;
        v29 = v34 + v50;
        v28 = v39;
      }
    }
  }
  return result;
}
