/*
 * XREFs of ?_Update@CDropFeedbackItem@@AEAAJW4DCompThumbnailAnimation@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x180562C78
 * Callers:
 *     ?Show@CDropFeedbackItem@@UEAAXXZ @ 0x1805629B0 (-Show@CDropFeedbackItem@@UEAAXXZ.c)
 *     ?Update@CDropFeedbackItem@@UEAAJPEAUIDCompBatchAnimationCallback@@@Z @ 0x180562A10 (-Update@CDropFeedbackItem@@UEAAJPEAUIDCompBatchAnimationCallback@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIUIAnimationStoryboardEventHandler2@@@WRL@Microsoft@@IEAAKXZ @ 0x18001319C (-InternalRelease@-$ComPtr@UIUIAnimationStoryboardEventHandler2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$DCompThumbnail_MakeAnimationHandler@V_lambda_ed8ffcce05179564df35e7d067b53c30_@@V_lambda_56efceb929603a68680b7e7e2fb7301f_@@@DCompThumbnailHelpers@@YAJV_lambda_ed8ffcce05179564df35e7d067b53c30_@@V_lambda_56efceb929603a68680b7e7e2fb7301f_@@PEAUIDCompBatchAnimationCallback@@PEAPEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1805612BC (--$DCompThumbnail_MakeAnimationHandler@V_lambda_ed8ffcce05179564df35e7d067b53c30_@@V_lambda_56ef.c)
 *     ??$DCompThumbnail_SetOpacityWithPreAndPostCallbacks@V_lambda_ed8ffcce05179564df35e7d067b53c30_@@V_lambda_d7ed0ff1ab0fb52f1367a70480edc44d_@@@DCompThumbnailHelpers@@YAJPEAUIDCompThumbnail@@NW4DCompThumbnailAnimation@@V_lambda_ed8ffcce05179564df35e7d067b53c30_@@V_lambda_d7ed0ff1ab0fb52f1367a70480edc44d_@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x180561434 (--$DCompThumbnail_SetOpacityWithPreAndPostCallbacks@V_lambda_ed8ffcce05179564df35e7d067b53c30_@@.c)
 *     ??$DCompThumbnail_SetRectWithPreAndPostCallbacks@V_lambda_ed8ffcce05179564df35e7d067b53c30_@@V_lambda_2d92cd2f02e6c81ca22f9b884cbeb9cb_@@@DCompThumbnailHelpers@@YAJPEAUIDCompThumbnail@@AEBUtagRECT@@W4DCompThumbnailAnimation@@V_lambda_ed8ffcce05179564df35e7d067b53c30_@@V_lambda_2d92cd2f02e6c81ca22f9b884cbeb9cb_@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x1805614B8 (--$DCompThumbnail_SetRectWithPreAndPostCallbacks@V_lambda_ed8ffcce05179564df35e7d067b53c30_@@V_l.c)
 *     ?_ZoomRect@CDropFeedbackItem@@AEAAXW4ZoomRectType@1@PEAUtagRECT@@@Z @ 0x1805632F0 (-_ZoomRect@CDropFeedbackItem@@AEAAXW4ZoomRectType@1@PEAUtagRECT@@@Z.c)
 *     Template_ddz @ 0x180563534 (Template_ddz.c)
 *     Template_qdddd @ 0x1805635C0 (Template_qdddd.c)
 */

__int64 __fastcall CDropFeedbackItem::_Update(tagPOINT a1, unsigned int a2, __int64 a3)
{
  int v4; // ecx
  unsigned int v7; // r14d
  int v8; // ecx
  int v9; // ecx
  HWND v10; // rdx
  __int64 v11; // rcx
  __int64 (__fastcall *v12)(__int64, tagPOINT *, _QWORD, _QWORD); // rax
  __int64 v13; // rdx
  unsigned int v14; // eax
  HWND v15; // rdx
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 *v18; // rcx
  __int64 v19; // rdx
  int v20; // ecx
  LONG v21; // r12d
  __int128 v22; // xmm0
  int v23; // eax
  int v24; // r9d
  int v25; // eax
  __int64 v26; // rdx
  __int64 v27; // rcx
  int v28; // ecx
  bool v30; // [rsp+40h] [rbp-39h] BYREF
  tagPOINT v31; // [rsp+48h] [rbp-31h] BYREF
  __int128 v32; // [rsp+50h] [rbp-29h] BYREF
  tagPOINT Points[2]; // [rsp+60h] [rbp-19h] BYREF
  __int128 v34; // [rsp+70h] [rbp-9h] BYREF
  __int64 v35[2]; // [rsp+80h] [rbp+7h] BYREF

  v4 = *(_DWORD *)(*(_QWORD *)&a1 + 68LL);
  v7 = 0;
  if ( !v4 )
  {
    v30 = 0;
    Points[1] = (tagPOINT)&v30;
    Points[0] = a1;
    if ( a2 == 6 )
    {
      v35[0] = 0LL;
      v31 = a1;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v31);
      Microsoft::WRL::ComPtr<IUIAnimationStoryboardEventHandler2>::InternalRelease(v35);
      *(tagPOINT *)&v34 = a1;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v34);
      if ( (int)DCompThumbnailHelpers::DCompThumbnail_MakeAnimationHandler<_lambda_ed8ffcce05179564df35e7d067b53c30_,_lambda_56efceb929603a68680b7e7e2fb7301f_>(
                  (__int64)Points,
                  (__int64 *)&v34,
                  a3,
                  v35) >= 0 )
        (*(void (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(*(_QWORD *)&a1 + 184LL) + 120LL))(
          *(_QWORD *)(*(_QWORD *)&a1 + 184LL),
          6LL,
          v35[0]);
      v18 = (__int64 *)&v31;
    }
    else
    {
      if ( (*(_DWORD *)(*(_QWORD *)&a1 + 72LL) & 0x80000) == 0 )
      {
        v20 = *(_DWORD *)(*(_QWORD *)&a1 + 128LL);
        v21 = 0;
        v22 = *(_OWORD *)(*(_QWORD *)&a1 + 124LL);
        v23 = (*(_DWORD *)(*(_QWORD *)&a1 + 132LL) - *(_DWORD *)(*(_QWORD *)&a1 + 124LL)) / 2;
        v34 = 0LL;
        v24 = *(_DWORD *)(*(_QWORD *)&a1 + 140LL)
            + (*(_DWORD *)(*(_QWORD *)&a1 + 148LL) - *(_DWORD *)(*(_QWORD *)&a1 + 140LL)) / 2
            - (*(_DWORD *)(*(_QWORD *)&a1 + 124LL)
             + v23);
        v25 = *(_DWORD *)(*(_QWORD *)&a1 + 144LL)
            + (*(_DWORD *)(*(_QWORD *)&a1 + 152LL) - *(_DWORD *)(*(_QWORD *)&a1 + 144LL)) / 2
            - (v20
             + (*(_DWORD *)(*(_QWORD *)&a1 + 136LL) - v20) / 2);
        *(_OWORD *)(*(_QWORD *)&a1 + 140LL) = v22;
        v30 = v25 * v25 + v24 * v24 < 10;
        ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))CDropFeedbackItem::_ZoomRect)(a1, 1LL, &v34);
        v26 = (unsigned int)(HIDWORD(v34) - DWORD1(v34));
        if ( *(_DWORD *)(*(_QWORD *)&a1 + 132LL) - *(_DWORD *)(*(_QWORD *)&a1 + 124LL) != DWORD2(v34) - (_DWORD)v34
          || *(_DWORD *)(*(_QWORD *)&a1 + 136LL) - *(_DWORD *)(*(_QWORD *)&a1 + 128LL) != (_DWORD)v26 )
        {
          v21 = 1;
        }
        (*(void (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD))(**(_QWORD **)(*(_QWORD *)&a1 + 184LL) + 32LL))(
          *(_QWORD *)(*(_QWORD *)&a1 + 184LL),
          v26,
          a2,
          0LL);
        v31 = a1;
        Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v31);
        v32 = *(_OWORD *)&Points[0].x;
        Points[0] = a1;
        Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)Points);
        v27 = *(_QWORD *)(*(_QWORD *)&a1 + 184LL);
        Points[1].x = v21;
        DCompThumbnailHelpers::DCompThumbnail_SetRectWithPreAndPostCallbacks<_lambda_ed8ffcce05179564df35e7d067b53c30_,_lambda_2d92cd2f02e6c81ca22f9b884cbeb9cb_>(
          v27,
          (int)&v34,
          a2,
          &v32,
          (__int64 *)Points,
          a3);
        v35[0] = 0LL;
        v35[1] = 0LL;
        ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))CDropFeedbackItem::_ZoomRect)(a1, 0LL, v35);
        (*(void (__fastcall **)(_QWORD, __int64 *, _QWORD, _QWORD))(**(_QWORD **)(*(_QWORD *)&a1 + 184LL) + 40LL))(
          *(_QWORD *)(*(_QWORD *)&a1 + 184LL),
          v35,
          a2,
          0LL);
        *(_BYTE *)(*(_QWORD *)&a1 + 157LL) = 1;
        if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
          Template_qdddd(
            v28,
            (unsigned int)&DropFeedbackItem_Update_Info,
            *(_DWORD *)(*(_QWORD *)&a1 + 32LL),
            v34,
            SBYTE4(v34),
            SBYTE8(v34),
            SBYTE12(v34));
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
        return v7;
      }
      v35[0] = 0LL;
      *(tagPOINT *)&v34 = a1;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v34);
      v31 = a1;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v31);
      DCompThumbnailHelpers::DCompThumbnail_SetOpacityWithPreAndPostCallbacks<_lambda_ed8ffcce05179564df35e7d067b53c30_,_lambda_d7ed0ff1ab0fb52f1367a70480edc44d_>(
        *(_QWORD *)(*(_QWORD *)&a1 + 184LL),
        v19,
        a2,
        (__int128 *)Points,
        (__int64 *)&v31,
        a3);
      v18 = (__int64 *)&v34;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v18);
    Microsoft::WRL::ComPtr<IUIAnimationStoryboardEventHandler2>::InternalRelease(v35);
    return v7;
  }
  v8 = v4 - 1;
  if ( !v8 )
    goto LABEL_10;
  v9 = v8 - 1;
  if ( v9 )
  {
    if ( v9 == 1 )
    {
      v10 = *(HWND *)(*(_QWORD *)&a1 + 192LL);
      *(_OWORD *)&Points[0].x = *(_OWORD *)(*(_QWORD *)&a1 + 76LL);
      MapWindowPoints(0LL, v10, Points, 2u);
      v11 = *(_QWORD *)(*(_QWORD *)&a1 + 184LL);
      v12 = *(__int64 (__fastcall **)(__int64, tagPOINT *, _QWORD, _QWORD))(*(_QWORD *)v11 + 24LL);
      if ( (*(_DWORD *)(*(_QWORD *)&a1 + 72LL) & 0x80000) == 0 )
      {
        v14 = v12(v11, Points, a2, 0LL);
        goto LABEL_9;
      }
      v7 = v12(v11, Points, 0LL, 0LL);
      if ( (v7 & 0x80000000) == 0 )
      {
        v14 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD))(**(_QWORD **)(*(_QWORD *)&a1 + 184LL) + 32LL))(
                *(_QWORD *)(*(_QWORD *)&a1 + 184LL),
                v13,
                a2,
                0LL);
LABEL_9:
        v7 = v14;
      }
LABEL_10:
      *(_BYTE *)(*(_QWORD *)&a1 + 157LL) = 1;
    }
  }
  else
  {
    v15 = *(HWND *)(*(_QWORD *)&a1 + 192LL);
    *(_OWORD *)&Points[0].x = *(_OWORD *)(*(_QWORD *)&a1 + 76LL);
    MapWindowPoints(0LL, v15, Points, 2u);
    (*(void (__fastcall **)(_QWORD, tagPOINT *, _QWORD, _QWORD))(**(_QWORD **)(*(_QWORD *)&a1 + 184LL) + 24LL))(
      *(_QWORD *)(*(_QWORD *)&a1 + 184LL),
      Points,
      0LL,
      0LL);
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      Template_ddz(v17, v16, *(unsigned int *)(*(_QWORD *)&a1 + 76LL), *(unsigned int *)(*(_QWORD *)&a1 + 80LL));
  }
  return v7;
}
