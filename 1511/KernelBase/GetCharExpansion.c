/*
 * XREFs of GetCharExpansion @ 0x1800A7EC4
 * Callers:
 *     FoldLigatures @ 0x1800A7D58 (FoldLigatures.c)
 * Callees:
 *     <none>
 */

const wchar_t *__fastcall GetCharExpansion(unsigned __int16 a1)
{
  const wchar_t *result; // rax
  int v2; // edx

  if ( a1 > 0xFC68u )
  {
    if ( a1 <= 0xFDF9u )
    {
      if ( a1 == 65017 )
        return (const wchar_t *)&unk_180198018;
      switch ( a1 )
      {
        case 0xFC69u:
          return (const wchar_t *)&unk_180198658;
        case 0xFC6Au:
          result = (const wchar_t *)&unk_180198970;
          break;
        case 0xFC6Bu:
          result = (const wchar_t *)&unk_180198978;
          break;
        case 0xFC6Cu:
        case 0xFC9Fu:
        case 0xFCE1u:
          return (const wchar_t *)&unk_180198678;
        case 0xFC6Du:
          result = (const wchar_t *)&unk_180198980;
          break;
        case 0xFC6Eu:
          return (const wchar_t *)&unk_180198680;
        case 0xFC6Fu:
          return (const wchar_t *)&unk_180198688;
        case 0xFC70u:
          result = (const wchar_t *)&unk_180198988;
          break;
        case 0xFC71u:
          result = (const wchar_t *)&unk_180198990;
          break;
        case 0xFC72u:
        case 0xFCA4u:
        case 0xFCE3u:
          return (const wchar_t *)&unk_1801986A8;
        case 0xFC73u:
          result = (const wchar_t *)&unk_180198998;
          break;
        case 0xFC74u:
          return (const wchar_t *)&unk_1801986B0;
        case 0xFC75u:
LABEL_497:
          result = (const wchar_t *)&unk_1801986B8;
          break;
        case 0xFC76u:
          result = (const wchar_t *)&unk_1801989A0;
          break;
        case 0xFC77u:
          result = (const wchar_t *)&unk_1801989A8;
          break;
        case 0xFC78u:
        case 0xFCA6u:
        case 0xFCE5u:
LABEL_499:
          result = (const wchar_t *)&unk_1801986C8;
          break;
        case 0xFC79u:
          result = (const wchar_t *)&unk_1801989B0;
          break;
        case 0xFC7Au:
LABEL_500:
          result = (const wchar_t *)&unk_1801986D0;
          break;
        case 0xFC7Bu:
LABEL_501:
          result = (const wchar_t *)&unk_1801986D8;
          break;
        case 0xFC7Cu:
LABEL_530:
          result = (const wchar_t *)&unk_1801987C0;
          break;
        case 0xFC7Du:
LABEL_531:
          result = (const wchar_t *)&unk_1801987C8;
          break;
        case 0xFC7Eu:
LABEL_534:
          result = (const wchar_t *)&unk_1801987E0;
          break;
        case 0xFC7Fu:
LABEL_535:
          result = (const wchar_t *)&unk_1801987E8;
          break;
        case 0xFC80u:
LABEL_536:
          result = (const wchar_t *)&unk_1801987F0;
          break;
        case 0xFC81u:
        case 0xFCC7u:
        case 0xFCEBu:
LABEL_540:
          result = (const wchar_t *)&unk_180198810;
          break;
        case 0xFC82u:
        case 0xFCC8u:
        case 0xFCECu:
LABEL_541:
          result = (const wchar_t *)&unk_180198818;
          break;
        case 0xFC83u:
LABEL_542:
          result = (const wchar_t *)&unk_180198820;
          break;
        case 0xFC84u:
LABEL_543:
          result = (const wchar_t *)&unk_180198828;
          break;
        case 0xFC85u:
        case 0xFCCCu:
        case 0xFCEDu:
LABEL_547:
          result = (const wchar_t *)&unk_180198848;
          break;
        case 0xFC86u:
LABEL_548:
          result = (const wchar_t *)&unk_180198850;
          break;
        case 0xFC87u:
LABEL_549:
          result = (const wchar_t *)&unk_180198858;
          break;
        case 0xFC88u:
          result = (const wchar_t *)&unk_1801989B8;
          break;
        case 0xFC89u:
        case 0xFCD1u:
LABEL_553:
          result = (const wchar_t *)&unk_180198878;
          break;
        case 0xFC8Au:
          result = (const wchar_t *)&unk_1801989C0;
          break;
        case 0xFC8Bu:
          result = (const wchar_t *)&unk_1801989C8;
          break;
        case 0xFC8Cu:
        case 0xFCD5u:
        case 0xFCEEu:
LABEL_559:
          result = (const wchar_t *)&unk_1801988A8;
          break;
        case 0xFC8Du:
          result = (const wchar_t *)&unk_1801989D0;
          break;
        case 0xFC8Eu:
LABEL_560:
          result = (const wchar_t *)&unk_1801988B0;
          break;
        case 0xFC8Fu:
LABEL_561:
          result = (const wchar_t *)&unk_1801988B8;
          break;
        case 0xFC90u:
LABEL_574:
          result = (const wchar_t *)&unk_180198920;
          break;
        case 0xFC91u:
          result = (const wchar_t *)&unk_1801989D8;
          break;
        case 0xFC92u:
          result = (const wchar_t *)&unk_1801989E0;
          break;
        case 0xFC93u:
        case 0xFCDDu:
        case 0xFCF0u:
LABEL_569:
          result = (const wchar_t *)&unk_1801988F8;
          break;
        case 0xFC94u:
          result = (const wchar_t *)&unk_1801989E8;
          break;
        case 0xFC95u:
LABEL_570:
          result = (const wchar_t *)&unk_180198900;
          break;
        case 0xFC96u:
LABEL_571:
          result = (const wchar_t *)&unk_180198908;
          break;
        case 0xFC97u:
          return (const wchar_t *)&unk_180198640;
        case 0xFC98u:
          return (const wchar_t *)&unk_180198648;
        case 0xFC99u:
          result = (const wchar_t *)&unk_1801989F0;
          break;
        case 0xFC9Au:
        case 0xFCDFu:
          return (const wchar_t *)&unk_180198650;
        case 0xFC9Bu:
        case 0xFCE0u:
          result = (const wchar_t *)&unk_1801989F8;
          break;
        case 0xFC9Cu:
          return (const wchar_t *)&unk_180198660;
        case 0xFC9Du:
          return (const wchar_t *)&unk_180198668;
        case 0xFC9Eu:
          return (const wchar_t *)&unk_180198670;
        case 0xFCA0u:
        case 0xFCE2u:
          result = (const wchar_t *)&unk_180198A00;
          break;
        case 0xFCA1u:
          return (const wchar_t *)&unk_180198690;
        case 0xFCA2u:
          return (const wchar_t *)&unk_180198698;
        case 0xFCA3u:
          return (const wchar_t *)&unk_1801986A0;
        case 0xFCA5u:
        case 0xFCE4u:
          result = (const wchar_t *)&unk_180198A08;
          break;
        case 0xFCA7u:
LABEL_502:
          result = (const wchar_t *)&unk_1801986E0;
          break;
        case 0xFCA8u:
LABEL_503:
          result = (const wchar_t *)&unk_1801986E8;
          break;
        case 0xFCA9u:
LABEL_504:
          result = (const wchar_t *)&unk_1801986F0;
          break;
        case 0xFCAAu:
LABEL_505:
          result = (const wchar_t *)&unk_1801986F8;
          break;
        case 0xFCABu:
LABEL_506:
          result = (const wchar_t *)&unk_180198700;
          break;
        case 0xFCACu:
LABEL_508:
          result = (const wchar_t *)&unk_180198710;
          break;
        case 0xFCADu:
        case 0xFD34u:
LABEL_509:
          result = (const wchar_t *)&unk_180198718;
          break;
        case 0xFCAEu:
        case 0xFD35u:
LABEL_510:
          result = (const wchar_t *)&unk_180198720;
          break;
        case 0xFCAFu:
        case 0xFD36u:
LABEL_511:
          result = (const wchar_t *)&unk_180198728;
          break;
        case 0xFCB0u:
        case 0xFCE7u:
LABEL_512:
          result = (const wchar_t *)&unk_180198730;
          break;
        case 0xFCB1u:
LABEL_513:
          result = (const wchar_t *)&unk_180198738;
          break;
        case 0xFCB2u:
          result = (const wchar_t *)&unk_180198A10;
          break;
        case 0xFCB3u:
LABEL_514:
          result = (const wchar_t *)&unk_180198740;
          break;
        case 0xFCB4u:
LABEL_515:
          result = (const wchar_t *)&unk_180198748;
          break;
        case 0xFCB5u:
LABEL_516:
          result = (const wchar_t *)&unk_180198750;
          break;
        case 0xFCB6u:
LABEL_517:
          result = (const wchar_t *)&unk_180198758;
          break;
        case 0xFCB7u:
LABEL_518:
          result = (const wchar_t *)&unk_180198760;
          break;
        case 0xFCB8u:
LABEL_519:
          result = (const wchar_t *)&unk_180198768;
          break;
        case 0xFCB9u:
        case 0xFD3Bu:
LABEL_521:
          result = (const wchar_t *)&unk_180198778;
          break;
        case 0xFCBAu:
LABEL_522:
          result = (const wchar_t *)&unk_180198780;
          break;
        case 0xFCBBu:
LABEL_523:
          result = (const wchar_t *)&unk_180198788;
          break;
        case 0xFCBCu:
LABEL_524:
          result = (const wchar_t *)&unk_180198790;
          break;
        case 0xFCBDu:
LABEL_525:
          result = (const wchar_t *)&unk_180198798;
          break;
        case 0xFCBEu:
LABEL_526:
          result = (const wchar_t *)&unk_1801987A0;
          break;
        case 0xFCBFu:
LABEL_527:
          result = (const wchar_t *)&unk_1801987A8;
          break;
        case 0xFCC0u:
LABEL_528:
          result = (const wchar_t *)&unk_1801987B0;
          break;
        case 0xFCC1u:
LABEL_529:
          result = (const wchar_t *)&unk_1801987B8;
          break;
        case 0xFCC2u:
LABEL_532:
          result = (const wchar_t *)&unk_1801987D0;
          break;
        case 0xFCC3u:
LABEL_533:
          result = (const wchar_t *)&unk_1801987D8;
          break;
        case 0xFCC4u:
LABEL_537:
          result = (const wchar_t *)&unk_1801987F8;
          break;
        case 0xFCC5u:
LABEL_538:
          result = (const wchar_t *)&unk_180198800;
          break;
        case 0xFCC6u:
LABEL_539:
          result = (const wchar_t *)&unk_180198808;
          break;
        case 0xFCC9u:
LABEL_544:
          result = (const wchar_t *)&unk_180198830;
          break;
        case 0xFCCAu:
LABEL_545:
          result = (const wchar_t *)&unk_180198838;
          break;
        case 0xFCCBu:
LABEL_546:
          result = (const wchar_t *)&unk_180198840;
          break;
        case 0xFCCDu:
          result = (const wchar_t *)&unk_180198A18;
          break;
        case 0xFCCEu:
LABEL_550:
          result = (const wchar_t *)&unk_180198860;
          break;
        case 0xFCCFu:
LABEL_551:
          result = (const wchar_t *)&unk_180198868;
          break;
        case 0xFCD0u:
LABEL_552:
          result = (const wchar_t *)&unk_180198870;
          break;
        case 0xFCD2u:
LABEL_556:
          result = (const wchar_t *)&unk_180198890;
          break;
        case 0xFCD3u:
LABEL_557:
          result = (const wchar_t *)&unk_180198898;
          break;
        case 0xFCD4u:
LABEL_558:
          result = (const wchar_t *)&unk_1801988A0;
          break;
        case 0xFCD6u:
        case 0xFCEFu:
          result = (const wchar_t *)&unk_180198A20;
          break;
        case 0xFCD7u:
LABEL_562:
          result = (const wchar_t *)&unk_1801988C0;
          break;
        case 0xFCD8u:
LABEL_563:
          result = (const wchar_t *)&unk_1801988C8;
          break;
        case 0xFCD9u:
          result = (const wchar_t *)&unk_180198A28;
          break;
        case 0xFCDAu:
LABEL_566:
          result = (const wchar_t *)&unk_1801988E0;
          break;
        case 0xFCDBu:
LABEL_567:
          result = (const wchar_t *)&unk_1801988E8;
          break;
        case 0xFCDCu:
LABEL_568:
          result = (const wchar_t *)&unk_1801988F0;
          break;
        case 0xFCDEu:
        case 0xFCF1u:
          result = (const wchar_t *)&unk_180198A30;
          break;
        case 0xFCE6u:
          result = (const wchar_t *)&unk_180198A38;
          break;
        case 0xFCE8u:
        case 0xFD31u:
          result = (const wchar_t *)&unk_180198A40;
          break;
        case 0xFCE9u:
        case 0xFD0Cu:
        case 0xFD28u:
        case 0xFD30u:
          result = (const wchar_t *)&unk_180198A48;
          break;
        case 0xFCEAu:
        case 0xFD32u:
          result = (const wchar_t *)&unk_180198A50;
          break;
        case 0xFCF2u:
          result = (const wchar_t *)&unk_180198A58;
          break;
        case 0xFCF3u:
          result = (const wchar_t *)&unk_180198A60;
          break;
        case 0xFCF4u:
          result = (const wchar_t *)&unk_180198A68;
          break;
        case 0xFCF5u:
        case 0xFD11u:
          result = (const wchar_t *)&unk_180198A70;
          break;
        case 0xFCF6u:
        case 0xFD12u:
          result = (const wchar_t *)&unk_180198A78;
          break;
        case 0xFCF7u:
        case 0xFD13u:
          result = (const wchar_t *)&unk_180198A80;
          break;
        case 0xFCF8u:
        case 0xFD14u:
          result = (const wchar_t *)&unk_180198A88;
          break;
        case 0xFCF9u:
        case 0xFD15u:
          result = (const wchar_t *)&unk_180198A90;
          break;
        case 0xFCFAu:
        case 0xFD16u:
          result = (const wchar_t *)&unk_180198A98;
          break;
        case 0xFCFBu:
        case 0xFD17u:
          result = (const wchar_t *)&unk_180198AA0;
          break;
        case 0xFCFCu:
        case 0xFD18u:
          result = (const wchar_t *)&unk_180198AA8;
          break;
        case 0xFCFDu:
        case 0xFD19u:
          result = (const wchar_t *)&unk_180198AB0;
          break;
        case 0xFCFEu:
        case 0xFD1Au:
          result = (const wchar_t *)&unk_180198AB8;
          break;
        case 0xFCFFu:
        case 0xFD1Bu:
          result = (const wchar_t *)&unk_180198AC0;
          break;
        case 0xFD00u:
        case 0xFD1Cu:
          result = (const wchar_t *)&unk_180198AC8;
          break;
        case 0xFD01u:
        case 0xFD1Du:
          result = (const wchar_t *)&unk_180198AD0;
          break;
        case 0xFD02u:
        case 0xFD1Eu:
          result = (const wchar_t *)&unk_180198AD8;
          break;
        case 0xFD03u:
        case 0xFD1Fu:
          result = (const wchar_t *)&unk_180198AE0;
          break;
        case 0xFD04u:
        case 0xFD20u:
          result = (const wchar_t *)&unk_180198AE8;
          break;
        case 0xFD05u:
        case 0xFD21u:
          result = (const wchar_t *)&unk_180198AF0;
          break;
        case 0xFD06u:
        case 0xFD22u:
          result = (const wchar_t *)&unk_180198AF8;
          break;
        case 0xFD07u:
        case 0xFD23u:
          result = (const wchar_t *)&unk_180198B00;
          break;
        case 0xFD08u:
        case 0xFD24u:
          result = (const wchar_t *)&unk_180198B08;
          break;
        case 0xFD09u:
        case 0xFD25u:
        case 0xFD2Du:
        case 0xFD37u:
          result = (const wchar_t *)&unk_180198B10;
          break;
        case 0xFD0Au:
        case 0xFD26u:
        case 0xFD2Eu:
        case 0xFD38u:
          result = (const wchar_t *)&unk_180198B18;
          break;
        case 0xFD0Bu:
        case 0xFD27u:
        case 0xFD2Fu:
        case 0xFD39u:
          result = (const wchar_t *)&unk_180198B20;
          break;
        case 0xFD0Du:
        case 0xFD29u:
          result = (const wchar_t *)&unk_180198B28;
          break;
        case 0xFD0Eu:
        case 0xFD2Au:
          result = (const wchar_t *)&unk_180198B30;
          break;
        case 0xFD0Fu:
        case 0xFD2Bu:
          result = (const wchar_t *)&unk_180198B38;
          break;
        case 0xFD10u:
        case 0xFD2Cu:
          result = (const wchar_t *)&unk_180198B40;
          break;
        case 0xFD33u:
        case 0xFD3Au:
LABEL_520:
          result = (const wchar_t *)&unk_180198770;
          break;
        case 0xFD3Cu:
        case 0xFD3Du:
          result = (const wchar_t *)&unk_180198B48;
          break;
        case 0xFD50u:
          result = (const wchar_t *)&unk_180198B50;
          break;
        case 0xFD51u:
        case 0xFD52u:
          result = (const wchar_t *)&unk_180198B58;
          break;
        case 0xFD53u:
          result = (const wchar_t *)&unk_180198B60;
          break;
        case 0xFD54u:
          result = (const wchar_t *)&unk_180198B68;
          break;
        case 0xFD55u:
          result = (const wchar_t *)&unk_180198B70;
          break;
        case 0xFD56u:
          result = (const wchar_t *)&unk_180198B78;
          break;
        case 0xFD57u:
          result = (const wchar_t *)&unk_180198B80;
          break;
        case 0xFD58u:
        case 0xFD59u:
          result = (const wchar_t *)&unk_180198B88;
          break;
        case 0xFD5Au:
          result = (const wchar_t *)&unk_180198B90;
          break;
        case 0xFD5Bu:
          result = (const wchar_t *)&unk_180198B98;
          break;
        case 0xFD5Cu:
          result = (const wchar_t *)&unk_180198BA0;
          break;
        case 0xFD5Du:
          result = (const wchar_t *)&unk_180198BA8;
          break;
        case 0xFD5Eu:
          result = (const wchar_t *)&unk_180198BB0;
          break;
        case 0xFD5Fu:
        case 0xFD60u:
          result = (const wchar_t *)&unk_180198BB8;
          break;
        case 0xFD61u:
          result = (const wchar_t *)&unk_180198BC0;
          break;
        case 0xFD62u:
        case 0xFD63u:
          result = (const wchar_t *)&unk_180198BC8;
          break;
        case 0xFD64u:
        case 0xFD65u:
          result = (const wchar_t *)&unk_180198BD0;
          break;
        case 0xFD66u:
          result = (const wchar_t *)&unk_180198BD8;
          break;
        case 0xFD67u:
        case 0xFD68u:
          result = (const wchar_t *)&unk_180198BE0;
          break;
        case 0xFD69u:
          result = (const wchar_t *)&unk_180198BE8;
          break;
        case 0xFD6Au:
        case 0xFD6Bu:
          result = (const wchar_t *)&unk_180198BF0;
          break;
        case 0xFD6Cu:
        case 0xFD6Du:
          result = (const wchar_t *)&unk_180198BF8;
          break;
        case 0xFD6Eu:
          result = (const wchar_t *)&unk_180198C00;
          break;
        case 0xFD6Fu:
        case 0xFD70u:
          result = (const wchar_t *)&unk_180198C08;
          break;
        case 0xFD71u:
        case 0xFD72u:
          result = (const wchar_t *)&unk_180198C10;
          break;
        case 0xFD73u:
          result = (const wchar_t *)&unk_180198C18;
          break;
        case 0xFD74u:
          result = (const wchar_t *)&unk_180198C20;
          break;
        case 0xFD75u:
          result = (const wchar_t *)&unk_180198C28;
          break;
        case 0xFD76u:
        case 0xFD77u:
          result = (const wchar_t *)&unk_180198C30;
          break;
        case 0xFD78u:
          result = (const wchar_t *)&unk_180198C38;
          break;
        case 0xFD79u:
          result = (const wchar_t *)&unk_180198C40;
          break;
        case 0xFD7Au:
          result = (const wchar_t *)&unk_180198C48;
          break;
        case 0xFD7Bu:
          result = (const wchar_t *)&unk_180198C50;
          break;
        case 0xFD7Cu:
        case 0xFD7Du:
          result = (const wchar_t *)&unk_180198C58;
          break;
        case 0xFD7Eu:
          result = (const wchar_t *)&unk_180198C60;
          break;
        case 0xFD7Fu:
          result = (const wchar_t *)&unk_180198C68;
          break;
        case 0xFD80u:
        case 0xFDB5u:
          result = (const wchar_t *)&unk_180198C70;
          break;
        case 0xFD81u:
          result = (const wchar_t *)&unk_180198C78;
          break;
        case 0xFD82u:
          result = (const wchar_t *)&unk_180198C80;
          break;
        case 0xFD83u:
        case 0xFD84u:
          result = (const wchar_t *)&unk_180198C88;
          break;
        case 0xFD85u:
        case 0xFD86u:
          result = (const wchar_t *)&unk_180198C90;
          break;
        case 0xFD87u:
        case 0xFD88u:
          result = (const wchar_t *)&unk_180198C98;
          break;
        case 0xFD89u:
          result = (const wchar_t *)&unk_180198CA0;
          break;
        case 0xFD8Au:
          result = (const wchar_t *)&unk_180198CA8;
          break;
        case 0xFD8Bu:
          result = (const wchar_t *)&unk_180198CB0;
          break;
        case 0xFD8Cu:
          result = (const wchar_t *)&unk_180198CB8;
          break;
        case 0xFD8Du:
          result = (const wchar_t *)&unk_180198CC0;
          break;
        case 0xFD8Eu:
          result = (const wchar_t *)&unk_180198CC8;
          break;
        case 0xFD8Fu:
          result = (const wchar_t *)&unk_180198CD0;
          break;
        case 0xFD92u:
          result = (const wchar_t *)&unk_180198CD8;
          break;
        case 0xFD93u:
          result = (const wchar_t *)&unk_180198CE0;
          break;
        case 0xFD94u:
          result = (const wchar_t *)&unk_180198CE8;
          break;
        case 0xFD95u:
          result = (const wchar_t *)&unk_180198CF0;
          break;
        case 0xFD96u:
          result = (const wchar_t *)&unk_180198CF8;
          break;
        case 0xFD97u:
        case 0xFD98u:
          result = (const wchar_t *)&unk_180198D00;
          break;
        case 0xFD99u:
          result = (const wchar_t *)&unk_180198D08;
          break;
        case 0xFD9Au:
          result = (const wchar_t *)&unk_180198D10;
          break;
        case 0xFD9Bu:
          result = (const wchar_t *)&unk_180198D18;
          break;
        case 0xFD9Cu:
        case 0xFD9Du:
          result = (const wchar_t *)&unk_180198D20;
          break;
        case 0xFD9Eu:
          result = (const wchar_t *)&unk_180198D28;
          break;
        case 0xFD9Fu:
          result = (const wchar_t *)&unk_180198D30;
          break;
        case 0xFDA0u:
          result = (const wchar_t *)&unk_180198D38;
          break;
        case 0xFDA1u:
          result = (const wchar_t *)&unk_180198D40;
          break;
        case 0xFDA2u:
          result = (const wchar_t *)&unk_180198D48;
          break;
        case 0xFDA3u:
          result = (const wchar_t *)&unk_180198D50;
          break;
        case 0xFDA4u:
          result = (const wchar_t *)&unk_180198D58;
          break;
        case 0xFDA5u:
          result = (const wchar_t *)&unk_180198D60;
          break;
        case 0xFDA6u:
          result = (const wchar_t *)&unk_180198D68;
          break;
        case 0xFDA7u:
          result = (const wchar_t *)&unk_180198D70;
          break;
        case 0xFDA8u:
          result = (const wchar_t *)&unk_180198D78;
          break;
        case 0xFDA9u:
          result = (const wchar_t *)&unk_180198D80;
          break;
        case 0xFDAAu:
          result = (const wchar_t *)&unk_180198D88;
          break;
        case 0xFDABu:
          result = (const wchar_t *)&unk_180198D90;
          break;
        case 0xFDACu:
          result = (const wchar_t *)&unk_180198D98;
          break;
        case 0xFDADu:
          result = (const wchar_t *)&unk_180198DA0;
          break;
        case 0xFDAEu:
          result = (const wchar_t *)&unk_180198DA8;
          break;
        case 0xFDAFu:
          result = (const wchar_t *)&unk_180198DB0;
          break;
        case 0xFDB0u:
          result = (const wchar_t *)&unk_180198DB8;
          break;
        case 0xFDB1u:
          result = (const wchar_t *)&unk_180198DC0;
          break;
        case 0xFDB2u:
          result = (const wchar_t *)&unk_180198DC8;
          break;
        case 0xFDB3u:
          result = (const wchar_t *)&unk_180198DD0;
          break;
        case 0xFDB4u:
          result = (const wchar_t *)&unk_180198DD8;
          break;
        case 0xFDB6u:
          result = (const wchar_t *)&unk_180198DE0;
          break;
        case 0xFDB7u:
          result = (const wchar_t *)&unk_180198DE8;
          break;
        case 0xFDB8u:
        case 0xFDBDu:
          result = (const wchar_t *)&unk_180198DF0;
          break;
        case 0xFDB9u:
          result = (const wchar_t *)&unk_180198DF8;
          break;
        case 0xFDBAu:
        case 0xFDBCu:
          result = (const wchar_t *)&unk_180198E00;
          break;
        case 0xFDBBu:
        case 0xFDC3u:
          result = (const wchar_t *)&unk_180198E08;
          break;
        case 0xFDBEu:
          result = (const wchar_t *)&unk_180198E10;
          break;
        case 0xFDBFu:
          result = (const wchar_t *)&unk_180198E18;
          break;
        case 0xFDC0u:
          result = (const wchar_t *)&unk_180198E20;
          break;
        case 0xFDC1u:
          result = (const wchar_t *)&unk_180198E28;
          break;
        case 0xFDC2u:
          result = (const wchar_t *)&unk_180198E30;
          break;
        case 0xFDC4u:
          result = (const wchar_t *)&unk_180198E38;
          break;
        case 0xFDC5u:
          result = (const wchar_t *)&unk_180198E40;
          break;
        case 0xFDC6u:
          result = (const wchar_t *)&unk_180198E48;
          break;
        case 0xFDC7u:
          result = (const wchar_t *)&unk_180198E50;
          break;
        default:
          return 0LL;
      }
      return result;
    }
    if ( a1 > 0xFEF5u )
    {
      if ( a1 != 65270 )
      {
        if ( a1 == 65271 || a1 == 65272 )
          return (const wchar_t *)&unk_180198ED0;
        if ( a1 == 65273 || a1 == 65274 )
          return (const wchar_t *)&unk_180198ED8;
        if ( (unsigned int)a1 - 65275 >= 2 )
          return 0LL;
        return (const wchar_t *)&unk_180198EE0;
      }
    }
    else if ( a1 != 65269 )
    {
      if ( a1 > 0xFE79u )
      {
        switch ( a1 )
        {
          case 0xFE7Au:
            return asc_180198E98;
          case 0xFE7Bu:
            return (const wchar_t *)&unk_180198EA0;
          case 0xFE7Cu:
            return asc_180198EA8;
          case 0xFE7Du:
            return (const wchar_t *)&unk_180198EB0;
          case 0xFE7Eu:
            return asc_180198EB8;
          case 0xFE7Fu:
            return (const wchar_t *)&unk_180198EC0;
        }
      }
      else
      {
        switch ( a1 )
        {
          case 0xFE79u:
            return (const wchar_t *)&unk_180198E90;
          case 0xFE70u:
            return asc_180198E58;
          case 0xFE71u:
            return (const wchar_t *)&unk_180198E60;
          case 0xFE72u:
            return asc_180198E68;
          case 0xFE74u:
            return asc_180198E70;
          case 0xFE76u:
            return asc_180198E78;
          case 0xFE77u:
            return (const wchar_t *)&unk_180198E80;
          case 0xFE78u:
            return asc_180198E88;
        }
      }
      return 0LL;
    }
    return (const wchar_t *)&unk_180198EC8;
  }
  if ( a1 == 64616 )
    return (const wchar_t *)&unk_180198638;
  if ( a1 > 0x33D0u )
  {
    if ( a1 > 0xFC0Fu )
    {
      switch ( a1 )
      {
        case 0xFC10u:
          goto LABEL_497;
        case 0xFC11u:
          result = (const wchar_t *)&unk_1801986C0;
          break;
        case 0xFC12u:
          goto LABEL_499;
        case 0xFC13u:
          goto LABEL_500;
        case 0xFC14u:
          goto LABEL_501;
        case 0xFC15u:
          goto LABEL_502;
        case 0xFC16u:
          goto LABEL_503;
        case 0xFC17u:
          goto LABEL_504;
        case 0xFC18u:
          goto LABEL_505;
        case 0xFC19u:
          goto LABEL_506;
        case 0xFC1Au:
          result = (const wchar_t *)&unk_180198708;
          break;
        case 0xFC1Bu:
          goto LABEL_508;
        case 0xFC1Cu:
          goto LABEL_509;
        case 0xFC1Du:
          goto LABEL_510;
        case 0xFC1Eu:
          goto LABEL_511;
        case 0xFC1Fu:
          goto LABEL_512;
        case 0xFC20u:
          goto LABEL_513;
        case 0xFC21u:
          goto LABEL_514;
        case 0xFC22u:
          goto LABEL_515;
        case 0xFC23u:
          goto LABEL_516;
        case 0xFC24u:
          goto LABEL_517;
        case 0xFC25u:
          goto LABEL_518;
        case 0xFC26u:
          goto LABEL_519;
        case 0xFC27u:
          goto LABEL_520;
        case 0xFC28u:
          goto LABEL_521;
        case 0xFC29u:
          goto LABEL_522;
        case 0xFC2Au:
          goto LABEL_523;
        case 0xFC2Bu:
          goto LABEL_524;
        case 0xFC2Cu:
          goto LABEL_525;
        case 0xFC2Du:
          goto LABEL_526;
        case 0xFC2Eu:
          goto LABEL_527;
        case 0xFC2Fu:
          goto LABEL_528;
        case 0xFC30u:
          goto LABEL_529;
        case 0xFC31u:
          goto LABEL_530;
        case 0xFC32u:
          goto LABEL_531;
        case 0xFC33u:
          goto LABEL_532;
        case 0xFC34u:
          goto LABEL_533;
        case 0xFC35u:
          goto LABEL_534;
        case 0xFC36u:
          goto LABEL_535;
        case 0xFC37u:
          goto LABEL_536;
        case 0xFC38u:
          goto LABEL_537;
        case 0xFC39u:
          goto LABEL_538;
        case 0xFC3Au:
          goto LABEL_539;
        case 0xFC3Bu:
          goto LABEL_540;
        case 0xFC3Cu:
          goto LABEL_541;
        case 0xFC3Du:
          goto LABEL_542;
        case 0xFC3Eu:
          goto LABEL_543;
        case 0xFC3Fu:
          goto LABEL_544;
        case 0xFC40u:
          goto LABEL_545;
        case 0xFC41u:
          goto LABEL_546;
        case 0xFC42u:
          goto LABEL_547;
        case 0xFC43u:
          goto LABEL_548;
        case 0xFC44u:
          goto LABEL_549;
        case 0xFC45u:
          goto LABEL_550;
        case 0xFC46u:
          goto LABEL_551;
        case 0xFC47u:
          goto LABEL_552;
        case 0xFC48u:
          goto LABEL_553;
        case 0xFC49u:
          result = (const wchar_t *)&unk_180198880;
          break;
        case 0xFC4Au:
          result = (const wchar_t *)&unk_180198888;
          break;
        case 0xFC4Bu:
          goto LABEL_556;
        case 0xFC4Cu:
          goto LABEL_557;
        case 0xFC4Du:
          goto LABEL_558;
        case 0xFC4Eu:
          goto LABEL_559;
        case 0xFC4Fu:
          goto LABEL_560;
        case 0xFC50u:
          goto LABEL_561;
        case 0xFC51u:
          goto LABEL_562;
        case 0xFC52u:
          goto LABEL_563;
        case 0xFC53u:
          result = (const wchar_t *)&unk_1801988D0;
          break;
        case 0xFC54u:
          result = (const wchar_t *)&unk_1801988D8;
          break;
        case 0xFC55u:
          goto LABEL_566;
        case 0xFC56u:
          goto LABEL_567;
        case 0xFC57u:
          goto LABEL_568;
        case 0xFC58u:
          goto LABEL_569;
        case 0xFC59u:
          goto LABEL_570;
        case 0xFC5Au:
          goto LABEL_571;
        case 0xFC5Bu:
          result = (const wchar_t *)&unk_180198910;
          break;
        case 0xFC5Cu:
          result = (const wchar_t *)&unk_180198918;
          break;
        case 0xFC5Du:
          goto LABEL_574;
        case 0xFC5Eu:
          result = (const wchar_t *)&unk_180198928;
          break;
        case 0xFC5Fu:
          result = (const wchar_t *)&unk_180198930;
          break;
        case 0xFC60u:
          result = (const wchar_t *)&unk_180198938;
          break;
        case 0xFC61u:
          result = (const wchar_t *)&unk_180198940;
          break;
        case 0xFC62u:
          result = (const wchar_t *)&unk_180198948;
          break;
        case 0xFC63u:
          result = (const wchar_t *)&unk_180198950;
          break;
        case 0xFC64u:
          result = (const wchar_t *)&unk_180198958;
          break;
        case 0xFC65u:
          result = (const wchar_t *)&unk_180198960;
          break;
        case 0xFC66u:
          return (const wchar_t *)&unk_180198650;
        case 0xFC67u:
          result = (const wchar_t *)&unk_180198968;
          break;
        default:
          return 0LL;
      }
      return result;
    }
    if ( a1 == 64527 )
      return (const wchar_t *)&unk_1801986B0;
    if ( a1 <= 0xFB44u )
    {
      if ( a1 == 64324 )
        return (const wchar_t *)&unk_1801985A8;
      if ( a1 <= 0xFB2Au )
      {
        if ( a1 == 64298 )
          return (const wchar_t *)&unk_1801984F8;
        if ( a1 > 0xFB03u )
        {
          if ( a1 > 0xFB15u )
          {
            switch ( a1 )
            {
              case 0xFB16u:
                return (const wchar_t *)&unk_1801984D8;
              case 0xFB17u:
                return (const wchar_t *)&unk_1801984E0;
              case 0xFB1Du:
                return (const wchar_t *)&unk_1801984E8;
              case 0xFB1Fu:
                return (const wchar_t *)&unk_1801984F0;
            }
          }
          else
          {
            switch ( a1 )
            {
              case 0xFB15u:
                return (const wchar_t *)&unk_1801984D0;
              case 0xFB04u:
                return L"ffl";
              case 0xFB05u:
                return (const wchar_t *)&unk_1801984B0;
              case 0xFB06u:
                return L"st";
              case 0xFB13u:
                return (const wchar_t *)&unk_1801984C0;
              case 0xFB14u:
                return (const wchar_t *)&unk_1801984C8;
            }
          }
        }
        else
        {
          if ( a1 == 64259 )
            return L"ffi";
          if ( a1 > 0x33DBu )
          {
            switch ( a1 )
            {
              case 0x33DCu:
                return L"Sv";
              case 0x33DDu:
                return L"Wb";
              case 0xFB00u:
                return L"ff";
              case 0xFB01u:
                return L"fi";
              case 0xFB02u:
                return L"fl";
            }
          }
          else
          {
            switch ( a1 )
            {
              case 0x33DBu:
                return L"sr";
              case 0x33D1u:
                return L"ln";
              case 0x33D3u:
                return L"lx";
              case 0x33D4u:
                return L"mb";
              case 0x33D7u:
                return L"PH";
              case 0x33DAu:
                return L"PR";
            }
          }
        }
        return 0LL;
      }
      switch ( a1 )
      {
        case 0xFB2Bu:
          result = (const wchar_t *)&unk_180198500;
          break;
        case 0xFB2Cu:
          result = (const wchar_t *)&unk_180198508;
          break;
        case 0xFB2Du:
          result = (const wchar_t *)&unk_180198510;
          break;
        case 0xFB2Eu:
          result = (const wchar_t *)&unk_180198518;
          break;
        case 0xFB2Fu:
          result = (const wchar_t *)&unk_180198520;
          break;
        case 0xFB30u:
          result = (const wchar_t *)&unk_180198528;
          break;
        case 0xFB31u:
          result = (const wchar_t *)&unk_180198530;
          break;
        case 0xFB32u:
          result = (const wchar_t *)&unk_180198538;
          break;
        case 0xFB33u:
          result = (const wchar_t *)&unk_180198540;
          break;
        case 0xFB34u:
          result = (const wchar_t *)&unk_180198548;
          break;
        case 0xFB35u:
          result = (const wchar_t *)&unk_180198550;
          break;
        case 0xFB36u:
          result = (const wchar_t *)&unk_180198558;
          break;
        case 0xFB38u:
          result = (const wchar_t *)&unk_180198560;
          break;
        case 0xFB39u:
          result = (const wchar_t *)&unk_180198568;
          break;
        case 0xFB3Au:
          result = (const wchar_t *)&unk_180198570;
          break;
        case 0xFB3Bu:
          result = (const wchar_t *)&unk_180198578;
          break;
        case 0xFB3Cu:
          result = (const wchar_t *)&unk_180198580;
          break;
        case 0xFB3Eu:
          result = (const wchar_t *)&unk_180198588;
          break;
        case 0xFB40u:
          result = (const wchar_t *)&unk_180198590;
          break;
        case 0xFB41u:
          result = (const wchar_t *)&unk_180198598;
          break;
        case 0xFB43u:
          result = (const wchar_t *)&unk_1801985A0;
          break;
        default:
          return 0LL;
      }
      return result;
    }
    if ( a1 <= 0xFBF5u )
    {
      if ( a1 != 64501 )
      {
        if ( a1 <= 0xFBEAu )
        {
          if ( a1 != 64490 )
          {
            if ( a1 > 0xFB4Bu )
            {
              switch ( a1 )
              {
                case 0xFB4Cu:
                  return (const wchar_t *)&unk_1801985E0;
                case 0xFB4Du:
                  return (const wchar_t *)&unk_1801985E8;
                case 0xFB4Eu:
                  return (const wchar_t *)&unk_1801985F0;
                case 0xFB4Fu:
                  return (const wchar_t *)&unk_1801985F8;
              }
            }
            else
            {
              switch ( a1 )
              {
                case 0xFB4Bu:
                  return (const wchar_t *)&unk_1801985D8;
                case 0xFB46u:
                  return (const wchar_t *)&unk_1801985B0;
                case 0xFB47u:
                  return (const wchar_t *)&unk_1801985B8;
                case 0xFB48u:
                  return (const wchar_t *)&unk_1801985C0;
                case 0xFB49u:
                  return (const wchar_t *)&unk_1801985C8;
                case 0xFB4Au:
                  return (const wchar_t *)&unk_1801985D0;
              }
            }
            return 0LL;
          }
          return (const wchar_t *)&unk_180198600;
        }
        if ( a1 <= 0xFBF0u )
        {
          if ( a1 != 64496 )
          {
            if ( a1 != 64491 )
            {
              if ( a1 == 64492 || a1 == 64493 )
                return (const wchar_t *)&unk_180198608;
              if ( (unsigned int)a1 - 64494 <= 1 )
                return (const wchar_t *)&unk_180198610;
              return 0LL;
            }
            return (const wchar_t *)&unk_180198600;
          }
          return (const wchar_t *)&unk_180198618;
        }
        if ( a1 == 64497 )
          return (const wchar_t *)&unk_180198618;
        if ( a1 == 64498 || a1 == 64499 )
          return (const wchar_t *)&unk_180198620;
        if ( a1 != 64500 )
          return 0LL;
      }
      return (const wchar_t *)&unk_180198628;
    }
    if ( a1 > 0xFC04u )
    {
      if ( a1 > 0xFC0Au )
      {
        switch ( a1 )
        {
          case 0xFC0Bu:
            return (const wchar_t *)&unk_180198690;
          case 0xFC0Cu:
            return (const wchar_t *)&unk_180198698;
          case 0xFC0Du:
            return (const wchar_t *)&unk_1801986A0;
          case 0xFC0Eu:
            return (const wchar_t *)&unk_1801986A8;
        }
      }
      else
      {
        switch ( a1 )
        {
          case 0xFC0Au:
            return (const wchar_t *)&unk_180198688;
          case 0xFC05u:
            return (const wchar_t *)&unk_180198660;
          case 0xFC06u:
            return (const wchar_t *)&unk_180198668;
          case 0xFC07u:
            return (const wchar_t *)&unk_180198670;
          case 0xFC08u:
            return (const wchar_t *)&unk_180198678;
          case 0xFC09u:
            return (const wchar_t *)&unk_180198680;
        }
      }
      return 0LL;
    }
    if ( a1 == 64516 )
      return (const wchar_t *)&unk_180198658;
    if ( a1 > 0xFBFBu )
    {
      if ( a1 == 64512 )
        return (const wchar_t *)&unk_180198640;
      if ( a1 == 64513 )
        return (const wchar_t *)&unk_180198648;
      v2 = a1 - 64514;
      if ( a1 == 64514 )
        return (const wchar_t *)&unk_180198650;
    }
    else
    {
      if ( a1 == 64507 )
        return (const wchar_t *)&unk_180198638;
      if ( a1 == 64502 || a1 == 64503 || a1 == 64504 )
        return (const wchar_t *)&unk_180198630;
      v2 = a1 - 64505;
      if ( a1 == 64505 )
        return (const wchar_t *)&unk_180198638;
    }
    if ( v2 != 1 )
      return 0LL;
    return (const wchar_t *)&unk_180198638;
  }
  if ( a1 == 13264 )
    return L"lm";
  if ( a1 <= 0x1B08u )
  {
    if ( a1 == 6920 )
      return (const wchar_t *)"\a\x1B5\x1B";
    if ( a1 > 0xF5Cu )
    {
      if ( a1 > 0x146Cu )
      {
        if ( a1 > 0x1526u )
        {
          if ( a1 > 0x157Eu )
          {
            switch ( a1 )
            {
              case 0x158Eu:
                return (const wchar_t *)&unk_180198188;
              case 0x166Fu:
                return (const wchar_t *)&unk_180198190;
              case 0x1670u:
                return (const wchar_t *)&unk_180198198;
              case 0x1B06u:
                return (const wchar_t *)&unk_1801981A0;
            }
          }
          else
          {
            switch ( a1 )
            {
              case 0x157Eu:
                return (const wchar_t *)&unk_180198180;
              case 0x1527u:
                return (const wchar_t *)&unk_180198158;
              case 0x1542u:
                return (const wchar_t *)&unk_180198160;
              case 0x1545u:
                return (const wchar_t *)&unk_180198168;
              case 0x1553u:
                return (const wchar_t *)&unk_180198170;
              case 0x1554u:
                return (const wchar_t *)&unk_180198178;
            }
          }
        }
        else
        {
          if ( a1 == 5414 )
            return (const wchar_t *)&unk_180198150;
          if ( a1 > 0x14C1u )
          {
            switch ( a1 )
            {
              case 0x14D3u:
                return (const wchar_t *)&unk_180198130;
              case 0x14D4u:
                return (const wchar_t *)&unk_180198138;
              case 0x14EDu:
                return (const wchar_t *)&unk_180198140;
              case 0x14EEu:
                return (const wchar_t *)&unk_180198148;
            }
          }
          else
          {
            switch ( a1 )
            {
              case 0x14C1u:
                return (const wchar_t *)&unk_180198128;
              case 0x1489u:
                return (const wchar_t *)&unk_180198100;
              case 0x148Au:
                return (const wchar_t *)&unk_180198108;
              case 0x14A3u:
                return (const wchar_t *)&unk_180198110;
              case 0x14A4u:
                return (const wchar_t *)&unk_180198118;
              case 0x14C0u:
                return (const wchar_t *)&unk_180198120;
            }
          }
        }
      }
      else
      {
        if ( a1 == 5228 )
          return (const wchar_t *)&unk_1801980F8;
        if ( a1 > 0xFA2u )
        {
          if ( a1 > 0x142Fu )
          {
            switch ( a1 )
            {
              case 0x1430u:
                return (const wchar_t *)&unk_1801980D8;
              case 0x144Cu:
                return (const wchar_t *)&unk_1801980E0;
              case 0x144Du:
                return (const wchar_t *)&unk_1801980E8;
              case 0x146Bu:
                return (const wchar_t *)&unk_1801980F0;
            }
          }
          else
          {
            switch ( a1 )
            {
              case 0x142Fu:
                return (const wchar_t *)&unk_1801980D0;
              case 0xFA7u:
                return (const wchar_t *)&unk_1801980A8;
              case 0xFACu:
                return (const wchar_t *)&unk_1801980B0;
              case 0xFB9u:
                return (const wchar_t *)&unk_1801980B8;
              case 0x1401u:
                return (const wchar_t *)&unk_1801980C0;
              case 0x1402u:
                return (const wchar_t *)&unk_1801980C8;
            }
          }
        }
        else
        {
          if ( a1 == 4002 )
            return (const wchar_t *)&unk_1801980A0;
          if ( a1 > 0xF78u )
          {
            switch ( a1 )
            {
              case 0xF79u:
                return (const wchar_t *)&unk_180198080;
              case 0xF81u:
                return (const wchar_t *)&unk_180198088;
              case 0xF93u:
                return (const wchar_t *)&unk_180198090;
              case 0xF9Du:
                return (const wchar_t *)&unk_180198098;
            }
          }
          else
          {
            switch ( a1 )
            {
              case 0xF78u:
                return (const wchar_t *)&unk_180198078;
              case 0xF69u:
                return (const wchar_t *)&unk_180198050;
              case 0xF73u:
                return (const wchar_t *)&unk_180198058;
              case 0xF75u:
                return (const wchar_t *)&unk_180198060;
              case 0xF76u:
                return (const wchar_t *)&unk_180198068;
              case 0xF77u:
                return (const wchar_t *)&unk_180198070;
            }
          }
        }
      }
      return 0LL;
    }
    if ( a1 == 3932 )
      return (const wchar_t *)&unk_180198048;
    if ( a1 <= 0x1F3u )
    {
      if ( a1 == 499 )
        return L"dz";
      if ( a1 > 0x1C6u )
      {
        if ( a1 > 0x1CCu )
        {
          switch ( a1 )
          {
            case 0x1E2u:
              return (const wchar_t *)&unk_180197F74;
            case 0x1E3u:
              return (const wchar_t *)&unk_180197F7C;
            case 0x1F1u:
              return L"DZ";
            case 0x1F2u:
              return L"Dz";
          }
        }
        else
        {
          switch ( a1 )
          {
            case 0x1CCu:
              return L"nj";
            case 0x1C7u:
              return L"LJ";
            case 0x1C8u:
              return L"Lj";
            case 0x1C9u:
              return L"lj";
            case 0x1CAu:
              return L"NJ";
            case 0x1CBu:
              return L"Nj";
          }
        }
        return 0LL;
      }
      if ( a1 == 454 )
        return aD_0;
      if ( a1 > 0x132u )
      {
        switch ( a1 )
        {
          case 0x133u:
            return L"ij";
          case 0x152u:
            return L"OE";
          case 0x153u:
            return L"oe";
          case 0x1C4u:
            return aD_2;
          case 0x1C5u:
            return aD_1;
        }
        return 0LL;
      }
      if ( a1 == 306 )
        return L"IJ";
      if ( a1 != 198 )
      {
        if ( a1 == 222 )
          return L"TH";
        if ( a1 == 223 )
          return L"ss";
        if ( a1 != 230 )
        {
          if ( a1 == 254 )
            return L"th";
          return 0LL;
        }
        return L"ae";
      }
      return L"AE";
    }
    if ( a1 <= 0x5F1u )
    {
      if ( a1 == 1521 )
        return (const wchar_t *)&unk_180197FEC;
      if ( a1 <= 0x2AAu )
      {
        switch ( a1 )
        {
          case 0x2AAu:
            return L"ls";
          case 0x1FCu:
            return (const wchar_t *)&unk_180197F9C;
          case 0x1FDu:
            return (const wchar_t *)&unk_180197FA4;
          case 0x238u:
            return L"Db";
          case 0x239u:
            return L"Qp";
          case 0x2A9u:
            return L"fn";
        }
        return 0LL;
      }
      if ( a1 == 683 )
        return L"lz";
      if ( a1 != 901 )
      {
        if ( a1 == 1415 )
          return (const wchar_t *)&unk_180197FDC;
        if ( a1 == 1520 )
          return (const wchar_t *)&unk_180197FE4;
        return 0LL;
      }
      return (const wchar_t *)&unk_180197FD4;
    }
    if ( a1 > 0x6D7u )
    {
      switch ( a1 )
      {
        case 0xF43u:
          return (const wchar_t *)&unk_180198028;
        case 0xF4Du:
          return (const wchar_t *)&unk_180198030;
        case 0xF52u:
          return (const wchar_t *)&unk_180198038;
        case 0xF57u:
          return (const wchar_t *)&unk_180198040;
      }
      return 0LL;
    }
    switch ( a1 )
    {
      case 0x6D7u:
        return (const wchar_t *)&unk_180198020;
      case 0x5F2u:
        return (const wchar_t *)&unk_180197FF4;
      case 0x675u:
        return (const wchar_t *)&unk_180197FFC;
      case 0x676u:
        return (const wchar_t *)&unk_180198004;
      case 0x678u:
        return (const wchar_t *)&unk_18019800C;
      case 0x6D6u:
        return (const wchar_t *)&unk_180198018;
    }
    return 0LL;
  }
  if ( a1 <= 0x3399u )
  {
    if ( a1 == 13209 )
      return L"fm";
    if ( a1 > 0x3378u )
    {
      if ( a1 > 0x338Au )
      {
        if ( a1 > 0x3390u )
        {
          switch ( a1 )
          {
            case 0x3395u:
              return (const wchar_t *)&unk_1801982C8;
            case 0x3396u:
              return aM;
            case 0x3397u:
              return aD;
            case 0x3398u:
              return aK_1;
          }
        }
        else
        {
          switch ( a1 )
          {
            case 0x3390u:
              return L"Hz";
            case 0x338Bu:
              return L"nF";
            case 0x338Cu:
              return (const wchar_t *)&unk_1801982A0;
            case 0x338Du:
              return (const wchar_t *)&unk_1801982A8;
            case 0x338Eu:
              return L"mg";
            case 0x338Fu:
              return L"kg";
          }
        }
      }
      else
      {
        if ( a1 == 13194 )
          return L"pF";
        if ( a1 > 0x3383u )
        {
          switch ( a1 )
          {
            case 0x3384u:
              return L"kA";
            case 0x3385u:
              return L"KB";
            case 0x3386u:
              return L"MB";
            case 0x3387u:
              return L"GB";
          }
        }
        else
        {
          switch ( a1 )
          {
            case 0x3383u:
              return L"mA";
            case 0x3379u:
              return aEm_0;
            case 0x337Au:
              return L"IU";
            case 0x3380u:
              return L"pA";
            case 0x3381u:
              return L"nA";
            case 0x3382u:
              return (const wchar_t *)&unk_180198260;
          }
        }
      }
      return 0LL;
    }
    if ( a1 == 13176 )
      return aEm;
    if ( a1 > 0x1D46u )
    {
      if ( a1 > 0x3372u )
      {
        switch ( a1 )
        {
          case 0x3373u:
            return L"AU";
          case 0x3375u:
            return L"oV";
          case 0x3376u:
            return L"pc";
          case 0x3377u:
            return L"dm";
        }
        return 0LL;
      }
      if ( a1 == 13170 )
        return L"da";
      if ( a1 != 8174 )
      {
        switch ( a1 )
        {
          case 0x309Fu:
            return (const wchar_t *)&unk_1801981F0;
          case 0x30FFu:
            return (const wchar_t *)&unk_1801981F8;
          case 0x32CCu:
            return L"Hg";
          case 0x32CEu:
            return L"eV";
        }
        return 0LL;
      }
      return (const wchar_t *)&unk_180197FD4;
    }
    if ( a1 == 7494 )
      return L"ae";
    if ( a1 <= 0x1B40u )
    {
      switch ( a1 )
      {
        case 0x1B40u:
          return (const wchar_t *)">\x1B5\x1B";
        case 0x1B0Au:
          return (const wchar_t *)"\t\x1B5\x1B";
        case 0x1B0Cu:
          return (const wchar_t *)"\v\x1B5\x1B";
        case 0x1B12u:
          return (const wchar_t *)&unk_1801981C0;
        case 0x1B3Bu:
          return (const wchar_t *)":\x1B5\x1B";
        case 0x1B3Du:
          return (const wchar_t *)"<\x1B5\x1B";
      }
      return 0LL;
    }
    switch ( a1 )
    {
      case 0x1B41u:
        return (const wchar_t *)"?\x1B5\x1B";
      case 0x1B43u:
        return (const wchar_t *)"B\x1B5\x1B";
      case 0x1D01u:
        return L"AE";
      case 0x1D02u:
        return L"ae";
      case 0x1D2Du:
        return L"AE";
    }
    return 0LL;
  }
  switch ( a1 )
  {
    case 0x339Au:
      result = L"nm";
      break;
    case 0x339Bu:
      result = (const wchar_t *)&unk_1801982F8;
      break;
    case 0x339Cu:
      result = L"mm";
      break;
    case 0x339Du:
      result = L"cm";
      break;
    case 0x339Eu:
      result = L"km";
      break;
    case 0x339Fu:
      result = aM_4;
      break;
    case 0x33A0u:
      result = aCm;
      break;
    case 0x33A1u:
      result = aM_3;
      break;
    case 0x33A2u:
      result = aK;
      break;
    case 0x33A3u:
      result = aM_1;
      break;
    case 0x33A4u:
      result = aCm_0;
      break;
    case 0x33A5u:
      result = aM_2;
      break;
    case 0x33A6u:
      result = aK_0;
      break;
    case 0x33A9u:
      result = L"Pa";
      break;
    case 0x33B0u:
      result = L"ps";
      break;
    case 0x33B1u:
      result = L"ns";
      break;
    case 0x33B2u:
      result = (const wchar_t *)&unk_180198368;
      break;
    case 0x33B3u:
      result = L"ms";
      break;
    case 0x33B4u:
      result = L"pV";
      break;
    case 0x33B5u:
      result = L"nV";
      break;
    case 0x33B6u:
      result = (const wchar_t *)&unk_180198388;
      break;
    case 0x33B7u:
      result = L"mV";
      break;
    case 0x33B8u:
      result = L"kV";
      break;
    case 0x33B9u:
      result = L"MV";
      break;
    case 0x33BAu:
      result = L"pW";
      break;
    case 0x33BBu:
      result = L"nW";
      break;
    case 0x33BCu:
      result = (const wchar_t *)&unk_1801983B8;
      break;
    case 0x33BDu:
      result = L"mW";
      break;
    case 0x33BEu:
      result = L"kW";
      break;
    case 0x33BFu:
      result = L"MW";
      break;
    case 0x33C0u:
      result = aK_2;
      break;
    case 0x33C1u:
      result = aM_0;
      break;
    case 0x33C3u:
      result = L"Bq";
      break;
    case 0x33C4u:
      result = L"cc";
      break;
    case 0x33C5u:
      result = L"cd";
      break;
    case 0x33C8u:
      result = L"dB";
      break;
    case 0x33C9u:
      result = L"Gy";
      break;
    case 0x33CAu:
      result = L"ha";
      break;
    case 0x33CBu:
      result = L"HP";
      break;
    case 0x33CCu:
      result = L"in";
      break;
    case 0x33CDu:
      result = L"KK";
      break;
    case 0x33CEu:
      result = L"KM";
      break;
    case 0x33CFu:
      result = L"kt";
      break;
    default:
      return 0LL;
  }
  return result;
}
