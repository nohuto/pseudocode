/*
 * XREFs of ?_UpdateAutoGutters@CDropFeedback@@AEAAXXZ @ 0x18055AE94
 * Callers:
 *     ?UpdateDropFeedback@CDropFeedback@@UEAAJPEAUIDropFeedbackArray@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x18055A9E0 (-UpdateDropFeedback@CDropFeedback@@UEAAJPEAUIDropFeedbackArray@@PEAUIDCompBatchAnimationCallback.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?ComputeGutterWidth@ImmersiveApplicationLayout@@YAHPEBULAYOUT_ENVIRONMENT_DETAILS@@@Z @ 0x180020914 (-ComputeGutterWidth@ImmersiveApplicationLayout@@YAHPEBULAYOUT_ENVIRONMENT_DETAILS@@@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CDropFeedback::_UpdateAutoGutters(
        CDropFeedback *this,
        const struct LAYOUT_ENVIRONMENT_DETAILS *a2,
        enum DEVICE_SCALE_FACTOR a3)
{
  _DWORD *v3; // r12
  int v5; // r13d
  unsigned int v6; // esi
  __int64 v7; // rbx
  int v8; // eax
  int v9; // edi
  __int64 v10; // rbx
  __int64 v11; // rbx
  int v12; // eax
  __int64 v13; // [rsp+30h] [rbp-40h] BYREF
  __int64 v14; // [rsp+38h] [rbp-38h] BYREF
  unsigned int v15; // [rsp+40h] [rbp-30h] BYREF
  __int128 v16; // [rsp+48h] [rbp-28h] BYREF
  __int128 v17; // [rsp+58h] [rbp-18h] BYREF

  v3 = (_DWORD *)((char *)this + 64);
  v5 = ImmersiveApplicationLayout::ComputeGutterWidth((CDropFeedback *)((char *)this + 64), a2, a3);
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 15) + 136LL))(*((_QWORD *)this + 15));
  (*(void (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)this + 15) + 24LL))(*((_QWORD *)this + 15), &v15);
  v6 = 0;
  if ( v15 )
  {
    while ( 1 )
    {
      v14 = 0LL;
      v7 = *((_QWORD *)this + 15);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
      if ( (*(int (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v7 + 32LL))(
             v7,
             v6,
             &GUID_9a7744b2_e9e4_419a_b60f_f7b66ccd6810,
             &v14) >= 0 )
        break;
LABEL_39:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
      if ( ++v6 >= v15 )
        return;
    }
    v16 = 0LL;
    (*(void (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v14 + 120LL))(v14, &v16);
    if ( ((*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v14 + 104LL))(v14) & 0x100000) != 0 )
    {
      v8 = 1;
    }
    else
    {
      v8 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v14 + 96LL))(v14);
      if ( !v8 || v8 == 3 )
      {
        v9 = 24576;
        goto LABEL_9;
      }
    }
    v9 = 0;
LABEL_9:
    if ( v8 == 1 )
    {
      if ( v6 )
      {
        v13 = 0LL;
        v10 = *((_QWORD *)this + 15);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
        if ( (*(int (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v10 + 32LL))(
               v10,
               v6 - 1,
               &GUID_9a7744b2_e9e4_419a_b60f_f7b66ccd6810,
               &v13) >= 0 )
        {
          if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v13 + 96LL))(v13) == 1
            || (v17 = 0LL,
                (*(void (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v13 + 120LL))(v13, &v17),
                v5 + DWORD2(v17) != (_DWORD)v16) )
          {
            v9 |= 0x2000u;
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
      }
      else if ( (int)v16 > *v3 )
      {
        v9 |= 0x2000u;
      }
      if ( v6 + 1 >= v15 )
      {
        if ( SDWORD2(v16) < *((_DWORD *)this + 18) )
          v9 |= 0x4000u;
      }
      else
      {
        v13 = 0LL;
        v11 = *((_QWORD *)this + 15);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
        if ( (*(int (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v11 + 32LL))(
               v11,
               v6 + 1,
               &GUID_9a7744b2_e9e4_419a_b60f_f7b66ccd6810,
               &v13) >= 0 )
        {
          if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v13 + 96LL))(v13) == 1
            || (v17 = 0LL,
                (*(void (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v13 + 120LL))(v13, &v17),
                (_DWORD)v17 - v5 != DWORD2(v16)) )
          {
            v9 |= 0x4000u;
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
      }
    }
    else if ( !v8 || v8 == 3 )
    {
      if ( (*(double (__fastcall **)(__int64))(*(_QWORD *)v14 + 144LL))(v14) == 0.0 )
      {
        v9 = 98304;
      }
      else
      {
        if ( !v6 && (int)v16 <= *v3 )
        {
          v9 &= ~0x2000u;
          if ( *((_BYTE *)this + 116) )
            v9 |= 0x8000u;
        }
        if ( v6 == v15 - 1 && SDWORD2(v16) >= *((_DWORD *)this + 18) )
        {
          v9 &= ~0x4000u;
          if ( *((_BYTE *)this + 116) )
            v9 |= 0x10000u;
        }
      }
    }
    v12 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v14 + 104LL))(v14);
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v14 + 112LL))(v14, v9 & 0x1E000 | v12 & 0xFFFE1FFF);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 184LL))(v14);
    goto LABEL_39;
  }
}
