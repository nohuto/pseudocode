/*
 * XREFs of ??0?$InvokeHelper@V_lambda_f1683427075adefef509ffef4b7d33cc_@@@CSafeElementProxy@@QEAA@AEBV_lambda_f1683427075adefef509ffef4b7d33cc_@@PEAV1@PEAX@Z @ 0x18046EF04
 * Callers:
 *     ??$InvokeAsync@V_lambda_f1683427075adefef509ffef4b7d33cc_@@@CSafeElementProxy@@QEAAJAEBV_lambda_f1683427075adefef509ffef4b7d33cc_@@PEAX@Z @ 0x18046ECAC (--$InvokeAsync@V_lambda_f1683427075adefef509ffef4b7d33cc_@@@CSafeElementProxy@@QEAAJAEBV_lambda_.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180030A4C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall CSafeElementProxy::InvokeHelper<_lambda_f1683427075adefef509ffef4b7d33cc_>::InvokeHelper<_lambda_f1683427075adefef509ffef4b7d33cc_>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 *v6; // rcx

  *(_QWORD *)a1 = &CSafeElementProxy::InvokeHelper<_lambda_f1683427075adefef509ffef4b7d33cc_>::`vftable';
  *(_DWORD *)(a1 + 8) = *(_DWORD *)a2;
  *(_DWORD *)(a1 + 12) = *(_DWORD *)(a2 + 4);
  *(_OWORD *)(a1 + 16) = *(_OWORD *)(a2 + 8);
  *(_OWORD *)(a1 + 32) = *(_OWORD *)(a2 + 24);
  *(_OWORD *)(a1 + 48) = *(_OWORD *)(a2 + 40);
  *(_OWORD *)(a1 + 64) = *(_OWORD *)(a2 + 56);
  *(_OWORD *)(a1 + 80) = *(_OWORD *)(a2 + 72);
  *(_DWORD *)(a1 + 96) = *(_DWORD *)(a2 + 88);
  *(_DWORD *)(a1 + 100) = *(_DWORD *)(a2 + 92);
  v6 = (__int64 *)(a1 + 104);
  *v6 = *(_QWORD *)(a2 + 96);
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v6);
  *(_QWORD *)(a1 + 112) = *(_QWORD *)(a2 + 104);
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)(a1 + 112));
  *(_QWORD *)(a1 + 128) = 0LL;
  *(_QWORD *)(a1 + 120) = a3;
  _InterlockedIncrement((volatile signed __int32 *)(a3 + 32));
  return a1;
}
