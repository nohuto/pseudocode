/*
 * XREFs of ?s_GetScenarioGUIDForAppArrangementAnimation@CAppTransitionManager@@CAXPEAUIAppLayoutOperation@@PEAU_GUID@@1@Z @ 0x18002111C
 * Callers:
 *     ?BeginAppTransitionAnimationRequest@CAppTransitionManager@@UEAAJPEAUIUnknown@@PEAUIImmersiveMonitor@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@@Z @ 0x18001E1F0 (-BeginAppTransitionAnimationRequest@CAppTransitionManager@@UEAAJPEAUIUnknown@@PEAUIImmersiveMoni.c)
 * Callees:
 *     ?GetTempAppVisuals@CAppLayoutOperation@@UEAAJPEAPEAUITemporaryAppVisualArray@@@Z @ 0x1800563C0 (-GetTempAppVisuals@CAppLayoutOperation@@UEAAJPEAPEAUITemporaryAppVisualArray@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIAppLayoutOperationItem@@@WRL@Microsoft@@IEAAKXZ @ 0x180057D50 (-InternalRelease@-$ComPtr@UIAppLayoutOperationItem@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??8Geometry@@YA_NAEBUCRect@0@0@Z @ 0x18013D308 (--8Geometry@@YA_NAEBUCRect@0@0@Z.c)
 *     ?GetAnimationType@CAppLayoutOperationItem@@UEAA?AW4APP_LAYOUT_ANIMATION_TYPE@@XZ @ 0x1801A53D0 (-GetAnimationType@CAppLayoutOperationItem@@UEAA-AW4APP_LAYOUT_ANIMATION_TYPE@@XZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CAppTransitionManager::s_GetScenarioGUIDForAppArrangementAnimation(
        struct IAppLayoutOperation *this,
        struct _GUID *a2,
        struct _GUID *a3)
{
  __int64 v6; // rax
  __int64 (__fastcall *v7)(CAppLayoutOperation *__hidden, struct ITemporaryAppVisualArray **); // rax
  unsigned int i; // r14d
  __int64 v9; // rax
  __int64 v10; // rbx
  __int64 (__fastcall *v11)(__int64); // rax
  int AnimationType; // eax
  struct _GUID v13; // xmm0
  struct _GUID v14; // xmm1
  struct ITemporaryAppVisualArray *v15; // rcx
  unsigned int v16; // ebx
  __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 v20; // [rsp+30h] [rbp-40h] BYREF
  struct ITemporaryAppVisualArray *v21; // [rsp+38h] [rbp-38h] BYREF
  unsigned int v22; // [rsp+40h] [rbp-30h] BYREF
  _QWORD v23[2]; // [rsp+48h] [rbp-28h] BYREF
  _QWORD v24[2]; // [rsp+58h] [rbp-18h] BYREF

  *a2 = (struct _GUID)xmmword_18063D2F0;
  *a3 = (struct _GUID)xmmword_18063D2F0;
  if ( (*(int (__fastcall **)(struct IAppLayoutOperation *, unsigned int *))(*(_QWORD *)this + 24LL))(this, &v22) < 0 )
    return;
  v6 = *(_QWORD *)this;
  v21 = 0LL;
  v7 = *(__int64 (__fastcall **)(CAppLayoutOperation *__hidden, struct ITemporaryAppVisualArray **))(v6 + 72);
  if ( v7 == CAppLayoutOperation::GetTempAppVisuals )
    CAppLayoutOperation::GetTempAppVisuals(this, &v21);
  else
    v7(this, &v21);
  if ( v21 )
  {
    (*(void (__fastcall **)(struct ITemporaryAppVisualArray *, __int64 *))(*(_QWORD *)v21 + 24LL))(v21, &v20);
    v16 = 0;
    if ( (_DWORD)v20 )
    {
      while ( 1 )
      {
        v23[0] = 0LL;
        if ( (*(int (__fastcall **)(struct ITemporaryAppVisualArray *, _QWORD, GUID *, _QWORD *))(*(_QWORD *)v21 + 32LL))(
               v21,
               v16,
               &GUID_114ed843_c914_443d_9588_6ffb643e73d0,
               v23) >= 0
          && (*(unsigned int (__fastcall **)(_QWORD))(*(_QWORD *)v23[0] + 32LL))(v23[0]) == 2 )
        {
          break;
        }
        v18 = v23[0];
        if ( v23[0] )
        {
          v23[0] = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
        }
        if ( ++v16 >= (unsigned int)v20 )
          goto LABEL_5;
      }
      v17 = v23[0];
      *a2 = (struct _GUID)xmmword_1806AAD60;
      *a3 = (struct _GUID)xmmword_1806AAD40;
      if ( v17 )
      {
        v23[0] = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
      }
    }
  }
LABEL_5:
  for ( i = 0; ; ++i )
  {
    v9 = *(_QWORD *)&a2->Data1 - 0x45DC9D952C60FCF9LL;
    if ( *(_QWORD *)&a2->Data1 == 0x45DC9D952C60FCF9LL )
      v9 = *(_QWORD *)a2->Data4 + 0x3BEB2695C954FD7FLL;
    if ( v9 || i >= v22 )
      break;
    v20 = 0LL;
    Microsoft::WRL::ComPtr<IAppLayoutOperationItem>::InternalRelease(&v20);
    if ( (*(int (__fastcall **)(struct IAppLayoutOperation *, _QWORD, GUID *, __int64 *))(*(_QWORD *)this + 32LL))(
           this,
           i,
           &GUID_f1e97d9c_cb12_4e92_88d4_cfbda2f4f34e,
           &v20) < 0 )
      goto LABEL_24;
    v10 = v20;
    v11 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v20 + 96LL);
    if ( v11 == CAppLayoutOperationItem::GetAnimationType )
    {
      AnimationType = CAppLayoutOperationItem::GetAnimationType(v20);
    }
    else
    {
      AnimationType = v11(v20);
      v10 = v20;
    }
    if ( AnimationType == 1 )
    {
LABEL_18:
      v13 = (struct _GUID)xmmword_18067B0D8;
      v14 = (struct _GUID)xmmword_18067B0C8;
LABEL_19:
      *a2 = v13;
      *a3 = v14;
      goto LABEL_24;
    }
    if ( AnimationType == 2 )
      goto LABEL_41;
    if ( AnimationType <= 2 )
      goto LABEL_39;
    if ( AnimationType <= 4 )
    {
      v14 = (struct _GUID)xmmword_1806AAD20;
      v13 = (struct _GUID)xmmword_1806AAD20;
      goto LABEL_19;
    }
    if ( AnimationType == 10 )
      goto LABEL_18;
    if ( AnimationType == 7 )
    {
LABEL_41:
      *a2 = (struct _GUID)xmmword_1806AAD50;
    }
    else
    {
LABEL_39:
      if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v10 + 80LL))(v10) )
      {
        if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v20 + 88LL))(v20) )
        {
          v24[0] = 0LL;
          v24[1] = 0LL;
          v23[0] = 0LL;
          v23[1] = 0LL;
          (*(void (__fastcall **)(__int64, __int64, _QWORD *))(*(_QWORD *)v20 + 56LL))(v20, 1LL, v24);
          (*(void (__fastcall **)(__int64, __int64, _QWORD *))(*(_QWORD *)v20 + 72LL))(v20, 1LL, v23);
          if ( !(unsigned __int8)Geometry::operator==(v24, v23) )
          {
            v13 = (struct _GUID)xmmword_1806AAD10;
            v14 = (struct _GUID)xmmword_1806AAD30;
            goto LABEL_19;
          }
        }
      }
    }
LABEL_24:
    Microsoft::WRL::ComPtr<IAppLayoutOperationItem>::InternalRelease(&v20);
  }
  v15 = v21;
  if ( v21 )
  {
    v21 = 0LL;
    (*(void (__fastcall **)(struct ITemporaryAppVisualArray *))(*(_QWORD *)v15 + 16LL))(v15);
  }
}
