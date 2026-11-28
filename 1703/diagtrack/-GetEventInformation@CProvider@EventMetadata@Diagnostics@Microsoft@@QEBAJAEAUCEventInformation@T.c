/*
 * XREFs of ?GetEventInformation@CProvider@EventMetadata@Diagnostics@Microsoft@@QEBAJAEAUCEventInformation@TdhTools@Performance@@AEBU_EVENT_DESCRIPTOR@@K@Z @ 0x1800537CC
 * Callers:
 *     ?GetEventInformation@CTdhFacade@Diagnostics@Microsoft@@QEAAJPEAU_EVENT_RECORD@@AEAUCEventInformation@TdhTools@Performance@@AEAV?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@std@@@std@@@Z @ 0x180051870 (-GetEventInformation@CTdhFacade@Diagnostics@Microsoft@@QEAAJPEAU_EVENT_RECORD@@AEAUCEventInforma.c)
 * Callees:
 *     ??$Find@U_EVENT_DESCRIPTOR@@UEventResource@@UEventComparator@PublisherManifestResource@@@PublisherManifestResource@@AEAAPEBUEventResource@@AEBU_EVENT_DESCRIPTOR@@PEBU1@1UEventComparator@0@@Z @ 0x180053C08 (--$Find@U_EVENT_DESCRIPTOR@@UEventResource@@UEventComparator@PublisherManifestResource@@@Publish.c)
 *     ?GetEventResource@PublisherManifestResource@@QEAAKPEBUEventResource@@AEAUEventResourceData@@@Z @ 0x180053D30 (-GetEventResource@PublisherManifestResource@@QEAAKPEBUEventResource@@AEAUEventResourceData@@@Z.c)
 *     ?GetTemplateResource@PublisherManifestResource@@QEAAKPEBUTemplateResource@@AEAUTemplateResourceData@@@Z @ 0x180053E3C (-GetTemplateResource@PublisherManifestResource@@QEAAKPEBUTemplateResource@@AEAUTemplateResourceD.c)
 *     ?GetResourceString@PublisherManifestResource@@QEAAKKAEAPEBG@Z @ 0x1800541B8 (-GetResourceString@PublisherManifestResource@@QEAAKKAEAPEBG@Z.c)
 *     ?ValidateRecord@ResourceHolder@@QEBA_NKK@Z @ 0x180054230 (-ValidateRecord@ResourceHolder@@QEBA_NKK@Z.c)
 *     ?TdhpGetDataSize@@YAGKGK@Z @ 0x1800545B0 (-TdhpGetDataSize@@YAGKGK@Z.c)
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z @ 0x180054640 (--_H@YAXPEAX_K1P6APEAX0@Z@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180079500 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??_U@YAPEAX_K@Z @ 0x18007A418 (--_U@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=4 #try_helpers=1
unsigned int __fastcall Microsoft::Diagnostics::EventMetadata::CProvider::GetEventInformation(
        PublisherManifestResource **this,
        struct Performance::TdhTools::CEventInformation *a2,
        const struct _EVENT_DESCRIPTOR *a3,
        unsigned int a4)
{
  PublisherManifestResource *v6; // rax
  Performance::TdhTools::CEventInformation::CPropertyInformation *v7; // rbx
  Performance::TdhTools::CEventInformation::CPropertyInformation *v8; // rdi
  __int64 v9; // rax
  const struct EventResource *v10; // rax
  unsigned int result; // eax
  _QWORD *v12; // rax
  unsigned int v13; // esi
  Performance::TdhTools::CEventInformation::CPropertyInformation *v14; // rax
  __int64 i; // r14
  __int64 v16; // rdx
  _QWORD *v17; // rcx
  PublisherManifestResource *v18; // r10
  __int64 *v19; // rdx
  unsigned int ResourceString; // eax
  __int64 v21; // r15
  unsigned int TemplateResource; // esi
  unsigned int v23; // r14d
  Performance::TdhTools::CEventInformation::CPropertyInformation *v24; // rax
  Performance::TdhTools::CEventInformation::CPropertyInformation *v25; // rsi
  unsigned int v26; // ecx
  unsigned int v27; // eax
  struct TemplateResource *v28; // r14
  __int64 v29; // r15
  char *v30; // rsi
  int v31; // r9d
  int v32; // r10d
  unsigned __int16 DataSize; // ax
  int v34; // esi
  unsigned int v35; // [rsp+30h] [rbp-B8h]
  _BYTE v36[12]; // [rsp+40h] [rbp-A8h] BYREF
  int v37; // [rsp+4Ch] [rbp-9Ch]
  unsigned __int64 v38; // [rsp+50h] [rbp-98h]
  struct TemplateResource *v39; // [rsp+58h] [rbp-90h]
  __int64 v40; // [rsp+60h] [rbp-88h]
  __int64 v41; // [rsp+68h] [rbp-80h]
  __int64 v42; // [rsp+70h] [rbp-78h]
  unsigned __int64 v43; // [rsp+78h] [rbp-70h]
  __int64 v44; // [rsp+80h] [rbp-68h]
  __int64 v45; // [rsp+88h] [rbp-60h]
  __int64 v46; // [rsp+90h] [rbp-58h]
  unsigned __int16 *v47[5]; // [rsp+98h] [rbp-50h] BYREF
  unsigned int v48; // [rsp+F0h] [rbp+8h]

  v47[2] = (unsigned __int16 *)-2LL;
  v6 = *this;
  if ( !*this )
    return -2147418113;
  v7 = 0LL;
  v8 = 0LL;
  v47[3] = 0LL;
  v9 = *((_QWORD *)v6 + 4);
  if ( !v9 )
    return -2147023728;
  v10 = (const struct EventResource *)PublisherManifestResource::Find<_EVENT_DESCRIPTOR,EventResource,PublisherManifestResource::EventComparator>(
                                        this,
                                        a3,
                                        v9 + 16,
                                        v9 + 16 + 48LL * *(unsigned int *)(v9 + 8));
  if ( !v10 )
    return -2147023728;
  result = PublisherManifestResource::GetEventResource(*this, v10, (struct EventResourceData *)v36);
  if ( !result )
  {
    v12 = this + 1;
    if ( (unsigned __int64)this[4] >= 8 )
      v12 = (_QWORD *)*v12;
    *(_QWORD *)a2 = v12;
    if ( (!v42
       || (result = PublisherManifestResource::GetResourceString(
                      *this,
                      *(_DWORD *)(v42 + 24),
                      (const unsigned __int16 **)a2 + 1)) == 0)
      && (!v40
       || (result = PublisherManifestResource::GetResourceString(
                      *this,
                      *(_DWORD *)(v40 + 8),
                      (const unsigned __int16 **)a2 + 2)) == 0)
      && (!v41
       || (result = PublisherManifestResource::GetResourceString(
                      *this,
                      *(_DWORD *)(v41 + 8),
                      (const unsigned __int16 **)a2 + 3)) == 0)
      && (!v45
       || (result = PublisherManifestResource::GetResourceString(
                      *this,
                      *(_DWORD *)(v45 + 4),
                      (const unsigned __int16 **)a2 + 4)) == 0) )
    {
      if ( v44 )
      {
        v13 = v43;
        if ( (_DWORD)v43 )
        {
          v14 = (Performance::TdhTools::CEventInformation::CPropertyInformation *)operator new[](
                                                                                    saturated_mul(
                                                                                      (unsigned int)v43,
                                                                                      0x10uLL));
          v7 = v14;
          if ( v14 )
            `vector constructor iterator'(
              v14,
              0x10uLL,
              v13,
              (void *(*)(void *))Performance::TdhTools::CEventInformation::CKeywordInformation::CKeywordInformation);
          else
            v7 = 0LL;
          *((_DWORD *)a2 + 12) = v13;
          for ( i = 0LL; ; i = (unsigned int)(i + 1) )
          {
            if ( (unsigned int)i >= v13 )
              goto LABEL_22;
            if ( !ResourceHolder::ValidateRecord(
                    (PublisherManifestResource *)((char *)*this + 96),
                    *(_DWORD *)(v44 + 4 * i),
                    0x10u) )
            {
              v34 = 13;
              goto LABEL_55;
            }
            v19 = (__int64 *)(*v17 + v16);
            v46 = *v19;
            ResourceString = PublisherManifestResource::GetResourceString(
                               v18,
                               *((_DWORD *)v19 + 3),
                               (const unsigned __int16 **)v47);
            if ( ResourceString )
              break;
            v21 = 2LL * (unsigned int)i;
            *((_QWORD *)v7 + v21) = v46;
            *((unsigned __int16 **)v7 + v21 + 1) = v47[0];
          }
          v34 = ResourceString;
LABEL_55:
          if ( v7 )
            operator delete(v7);
          return v34;
        }
      }
LABEL_22:
      if ( !v39 || !*((_DWORD *)v39 + 3) )
      {
LABEL_41:
        *((_QWORD *)a2 + 5) = v7;
        *((_QWORD *)a2 + 8) = v8;
        return 0;
      }
      TemplateResource = PublisherManifestResource::GetTemplateResource(*this, v39, (struct TemplateResourceData *)v36);
      if ( TemplateResource )
      {
        if ( v7 )
          operator delete(v7);
        return TemplateResource;
      }
      v23 = v38;
      v24 = (Performance::TdhTools::CEventInformation::CPropertyInformation *)operator new[](
                                                                                saturated_mul(
                                                                                  (unsigned int)v38,
                                                                                  0x40uLL));
      v25 = v24;
      if ( v24 )
        `vector constructor iterator'(
          v24,
          0x40uLL,
          v23,
          (void *(*)(void *))Performance::TdhTools::CEventInformation::CPropertyInformation::CPropertyInformation);
      else
        v25 = 0LL;
      v8 = v25;
      v26 = v38;
      *((_DWORD *)a2 + 13) = v38;
      *((_DWORD *)a2 + 14) = v37;
      v27 = 0;
      v28 = v39;
      while ( 1 )
      {
        v48 = v27;
        if ( v27 >= v26 )
          goto LABEL_41;
        v29 = 5LL * v27;
        v30 = (char *)v8 + 64 * (unsigned __int64)v27;
        v35 = PublisherManifestResource::GetResourceString(
                *this,
                *((_DWORD *)v28 + 5 * v27 + 4),
                (const unsigned __int16 **)v30);
        if ( v35 )
        {
          if ( v8 )
            operator delete(v8);
          if ( v7 )
            operator delete(v7);
          return v35;
        }
        v31 = 0;
        v32 = 1;
        if ( (*((_BYTE *)v28 + 4 * v29) & 1) != 0 )
        {
          *((_WORD *)v30 + 16) = *((_WORD *)v28 + 2 * v29 + 2);
          *((_WORD *)v30 + 17) = *((_WORD *)v28 + 2 * v29 + 3);
          v31 = 1;
        }
        else
        {
          *((_DWORD *)v30 + 4) = *((unsigned __int8 *)v28 + 4 * v29 + 4);
          *((_DWORD *)v30 + 5) = *((unsigned __int8 *)v28 + 4 * v29 + 5);
        }
        if ( (*((_BYTE *)v28 + 4 * v29) & 8) != 0 )
        {
          *((_WORD *)v30 + 28) = *((_WORD *)v28 + 2 * v29 + 6);
          v31 |= 0x20u;
        }
        else if ( (*((_BYTE *)v28 + 4 * v29) & 0x10) != 0 )
        {
          *((_WORD *)v30 + 28) = *((_WORD *)v28 + 2 * v29 + 6);
          v31 |= 4u;
        }
        else
        {
          *((_WORD *)v30 + 28) = 1;
        }
        if ( (*((_BYTE *)v28 + 4 * v29) & 2) != 0 )
        {
          DataSize = *((_WORD *)v28 + 2 * v29 + 7);
          v31 |= 0x10u;
          goto LABEL_39;
        }
        if ( (*((_BYTE *)v28 + 4 * v29) & 4) != 0 )
          break;
        if ( (*((_BYTE *)v28 + 4 * v29) & 1) == 0 )
        {
          DataSize = TdhpGetDataSize(a4, 0, *((_DWORD *)v30 + 4));
LABEL_39:
          *((_WORD *)v30 + 29) = DataSize;
          goto LABEL_40;
        }
        *((_WORD *)v30 + 29) = 0;
LABEL_40:
        *((_DWORD *)v30 + 2) = v31;
        v27 = v32 + v48;
        v26 = v38;
      }
      DataSize = *((_WORD *)v28 + 2 * v29 + 7);
      v31 |= 2u;
      goto LABEL_39;
    }
  }
  return result;
}
